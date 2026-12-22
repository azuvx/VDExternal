#include "features/Visual.hpp"

#include "core/Memory.hpp"
#include "core/Offsets.hpp"
#include "ui/Overlay.hpp"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <limits>
#include <utility>
#include <vector>

std::string ReadName(uintptr_t instance);
uintptr_t FindChild(uintptr_t parent, const char* name);

namespace {

struct PartSample {
    bool valid = false;
    Vector3 pos{};
    Vector3 size{};
    float rot[9]{ 1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f };
    OverlayVector2 screen{};
    bool onScreen = false;
};

struct BoxBounds2D {
    bool valid = false;
    float left = 0.0f;
    float top = 0.0f;
    float right = 0.0f;
    float bottom = 0.0f;
};

bool ProjectToOverlay(uintptr_t workspace, const Vector3& world, OverlayVector2& outScreen, bool& outOnScreen) {
    uintptr_t camera = Read<uintptr_t>(workspace + Offsets::Workspace::CurrentCamera);
    if (!camera) return false;

    OverlayVector2 viewport = Read<OverlayVector2>(camera + Offsets::Camera::ViewportSize);
    int overlayWidth = 0;
    int overlayHeight = 0;
    if (!GetOverlayClientSize(overlayWidth, overlayHeight)) return false;
    if (viewport.x <= 0.0f || viewport.y <= 0.0f) {
        viewport = { static_cast<float>(overlayWidth), static_cast<float>(overlayHeight) };
    }

    Vector3 cameraPosition = Read<Vector3>(camera + Offsets::Camera::Position);
    float rotation[9]{};
    for (int index = 0; index < 9; ++index) {
        rotation[index] = Read<float>(camera + Offsets::Camera::Rotation + index * sizeof(float));
    }

    Vector3 relative{
        world.x - cameraPosition.x,
        world.y - cameraPosition.y,
        world.z - cameraPosition.z
    };

    float cameraX = relative.x * rotation[0] + relative.y * rotation[3] + relative.z * rotation[6];
    float cameraY = relative.x * rotation[1] + relative.y * rotation[4] + relative.z * rotation[7];
    float cameraZ = -(relative.x * rotation[2] + relative.y * rotation[5] + relative.z * rotation[8]);
    float fieldOfView = Read<float>(camera + Offsets::Camera::FieldOfView);
    if (cameraZ <= 0.001f) return false;
    if (fieldOfView <= 0.01f || fieldOfView >= 3.13f) return false;

    float tangent = std::tan(fieldOfView * 0.5f);
    float aspect = viewport.x / viewport.y;
    float halfHeight = cameraZ * tangent;
    float halfWidth = halfHeight * aspect;
    if (halfWidth <= 0.0f || halfHeight <= 0.0f) return false;

    outScreen.x = static_cast<float>(overlayWidth) * 0.5f * (1.0f + cameraX / halfWidth);
    outScreen.y = static_cast<float>(overlayHeight) * 0.5f * (1.0f - cameraY / halfHeight);

    outOnScreen = outScreen.x >= 0.0f && outScreen.x <= static_cast<float>(overlayWidth) &&
                  outScreen.y >= 0.0f && outScreen.y <= static_cast<float>(overlayHeight);
    return true;
}

Vector3 TransformLocal(const PartSample& part, float lx, float ly, float lz) {
    return {
        part.pos.x + part.rot[0] * lx + part.rot[1] * ly + part.rot[2] * lz,
        part.pos.y + part.rot[3] * lx + part.rot[4] * ly + part.rot[5] * lz,
        part.pos.z + part.rot[6] * lx + part.rot[7] * ly + part.rot[8] * lz
    };
}

PartSample SamplePart(uintptr_t workspace, uintptr_t character, const char* name) {
    PartSample sample{};
    if (!character) return sample;

    uintptr_t part = FindChild(character, name);
    if (!part) return sample;

    uintptr_t primitive = Read<uintptr_t>(part + Offsets::BasePart::Primitive);
    if (!primitive) return sample;

    sample.pos = Read<Vector3>(primitive + Offsets::Primitive::Position);
    sample.size = Read<Vector3>(primitive + Offsets::Primitive::Size);
    for (int i = 0; i < 9; ++i) {
        sample.rot[i] = Read<float>(primitive + Offsets::Primitive::Rotation + i * sizeof(float));
    }

    sample.valid = ProjectToOverlay(workspace, sample.pos, sample.screen, sample.onScreen);
    return sample;
}

void PushSegmentWorld(std::vector<OverlayBone>& bones, uintptr_t workspace,
                      const Vector3& worldA, const Vector3& worldB) {
    OverlayVector2 a{};
    OverlayVector2 b{};
    bool onA = false;
    bool onB = false;
    if (!ProjectToOverlay(workspace, worldA, a, onA)) return;
    if (!ProjectToOverlay(workspace, worldB, b, onB)) return;
    if (!onA && !onB) return;
    bones.push_back({ a, b, true });
}

void PushSegmentSample(std::vector<OverlayBone>& bones,
                       const PartSample& a, const PartSample& b) {
    if (!a.valid || !b.valid) return;
    if (!a.onScreen && !b.onScreen) return;
    bones.push_back({ a.screen, b.screen, true });
}

BoxBounds2D ComputeCharacterBounds(uintptr_t workspace, uintptr_t player,
                                   const Vector3& rootPos, int overlayWidth, int overlayHeight) {
    BoxBounds2D bounds{};
    uintptr_t character = Read<uintptr_t>(player + Offsets::Player::ModelInstance);
    if (!character) return bounds;

    float minX = std::numeric_limits<float>::max();
    float minY = std::numeric_limits<float>::max();
    float maxX = std::numeric_limits<float>::lowest();
    float maxY = std::numeric_limits<float>::lowest();
    int validPoints = 0;

    auto includePoint = [&](const Vector3& worldPt) {
        OverlayVector2 pt{};
        bool onScreen = false;
        if (!ProjectToOverlay(workspace, worldPt, pt, onScreen)) return;
        minX = std::min(minX, pt.x);
        minY = std::min(minY, pt.y);
        maxX = std::max(maxX, pt.x);
        maxY = std::max(maxY, pt.y);
        ++validPoints;
    };

    auto includePartCorners = [&](const char* name) {
        PartSample part = SamplePart(workspace, character, name);
        if (!part.valid) return;
        float hx = (part.size.x > 0.05f) ? part.size.x * 0.5f : 0.6f;
        float hy = (part.size.y > 0.05f) ? part.size.y * 0.5f : 0.6f;
        float hz = (part.size.z > 0.05f) ? part.size.z * 0.5f : 0.6f;

        includePoint(TransformLocal(part, -hx, -hy, -hz));
        includePoint(TransformLocal(part,  hx, -hy, -hz));
        includePoint(TransformLocal(part, -hx,  hy, -hz));
        includePoint(TransformLocal(part,  hx,  hy, -hz));
        includePoint(TransformLocal(part, -hx, -hy,  hz));
        includePoint(TransformLocal(part,  hx, -hy,  hz));
        includePoint(TransformLocal(part, -hx,  hy,  hz));
        includePoint(TransformLocal(part,  hx,  hy,  hz));
    };

    // R15 + fallback R6
    includePartCorners("Head");
    includePartCorners("UpperTorso");
    includePartCorners("LowerTorso");
    includePartCorners("LeftUpperArm");
    includePartCorners("LeftLowerArm");
    includePartCorners("LeftHand");
    includePartCorners("RightUpperArm");
    includePartCorners("RightLowerArm");
    includePartCorners("RightHand");
    includePartCorners("LeftUpperLeg");
    includePartCorners("LeftLowerLeg");
    includePartCorners("LeftFoot");
    includePartCorners("RightUpperLeg");
    includePartCorners("RightLowerLeg");
    includePartCorners("RightFoot");

    if (validPoints < 4) {
        includePartCorners("Torso");
        includePartCorners("Left Arm");
        includePartCorners("Right Arm");
        includePartCorners("Left Leg");
        includePartCorners("Right Leg");
    }

    if (validPoints < 2) {
        includePoint({ rootPos.x, rootPos.y + 2.8f, rootPos.z });
        includePoint({ rootPos.x, rootPos.y - 3.0f, rootPos.z });
    }

    if (validPoints < 2) return bounds;

    float width = maxX - minX;
    float height = maxY - minY;
    if (height < 6.0f) return bounds;

    // Jaga proporsi lebar minimal agar box tidak gepeng saat menyamping
    float minWidth = height * 0.35f;
    if (width < minWidth) {
        float centerX = (minX + maxX) * 0.5f;
        minX = centerX - minWidth * 0.5f;
        maxX = centerX + minWidth * 0.5f;
    }

    constexpr float padX = 4.0f;
    constexpr float padY = 6.0f;
    bounds.left = std::clamp(minX - padX, 0.0f, static_cast<float>(overlayWidth));
    bounds.top = std::clamp(minY - padY, 0.0f, static_cast<float>(overlayHeight));
    bounds.right = std::clamp(maxX + padX, 0.0f, static_cast<float>(overlayWidth));
    bounds.bottom = std::clamp(maxY + padY, 0.0f, static_cast<float>(overlayHeight));
    bounds.valid = (bounds.right - bounds.left) >= 4.0f && (bounds.bottom - bounds.top) >= 6.0f;
    return bounds;
}

std::vector<OverlayBone> BuildSkeletonBones(uintptr_t workspace, uintptr_t player) {
    std::vector<OverlayBone> bones;
    uintptr_t character = Read<uintptr_t>(player + Offsets::Player::ModelInstance);
    if (!character) return bones;

    PartSample head = SamplePart(workspace, character, "Head");
    PartSample upperTorso = SamplePart(workspace, character, "UpperTorso");
    PartSample lowerTorso = SamplePart(workspace, character, "LowerTorso");

    const bool isR15 = upperTorso.valid && lowerTorso.valid;

    if (isR15) {
        PartSample lUpperArm = SamplePart(workspace, character, "LeftUpperArm");
        PartSample lLowerArm = SamplePart(workspace, character, "LeftLowerArm");
        PartSample lHand = SamplePart(workspace, character, "LeftHand");

        PartSample rUpperArm = SamplePart(workspace, character, "RightUpperArm");
        PartSample rLowerArm = SamplePart(workspace, character, "RightLowerArm");
        PartSample rHand = SamplePart(workspace, character, "RightHand");

        PartSample lUpperLeg = SamplePart(workspace, character, "LeftUpperLeg");
        PartSample lLowerLeg = SamplePart(workspace, character, "LeftLowerLeg");
        PartSample lFoot = SamplePart(workspace, character, "LeftFoot");

        PartSample rUpperLeg = SamplePart(workspace, character, "RightUpperLeg");
        PartSample rLowerLeg = SamplePart(workspace, character, "RightLowerLeg");
        PartSample rFoot = SamplePart(workspace, character, "RightFoot");

        bones.reserve(16);
        Vector3 neck = TransformLocal(upperTorso, 0.0f, upperTorso.size.y * 0.45f, 0.0f);
        Vector3 pelvis = TransformLocal(lowerTorso, 0.0f, -lowerTorso.size.y * 0.35f, 0.0f);

        if (head.valid) PushSegmentWorld(bones, workspace, head.pos, neck);
        PushSegmentWorld(bones, workspace, neck, lowerTorso.pos);
        PushSegmentWorld(bones, workspace, lowerTorso.pos, pelvis);

        if (lUpperArm.valid) {
            Vector3 lShoulder = TransformLocal(lUpperArm, 0.0f, lUpperArm.size.y * 0.45f, 0.0f);
            PushSegmentWorld(bones, workspace, neck, lShoulder);
            if (lLowerArm.valid) {
                PushSegmentSample(bones, lUpperArm, lLowerArm);
                if (lHand.valid) PushSegmentSample(bones, lLowerArm, lHand);
            }
        }
        if (rUpperArm.valid) {
            Vector3 rShoulder = TransformLocal(rUpperArm, 0.0f, rUpperArm.size.y * 0.45f, 0.0f);
            PushSegmentWorld(bones, workspace, neck, rShoulder);
            if (rLowerArm.valid) {
                PushSegmentSample(bones, rUpperArm, rLowerArm);
                if (rHand.valid) PushSegmentSample(bones, rLowerArm, rHand);
            }
        }

        if (lUpperLeg.valid) {
            Vector3 lHip = TransformLocal(lUpperLeg, 0.0f, lUpperLeg.size.y * 0.45f, 0.0f);
            PushSegmentWorld(bones, workspace, pelvis, lHip);
            if (lLowerLeg.valid) {
                PushSegmentSample(bones, lUpperLeg, lLowerLeg);
                if (lFoot.valid) PushSegmentSample(bones, lLowerLeg, lFoot);
            }
        }
        if (rUpperLeg.valid) {
            Vector3 rHip = TransformLocal(rUpperLeg, 0.0f, rUpperLeg.size.y * 0.45f, 0.0f);
            PushSegmentWorld(bones, workspace, pelvis, rHip);
            if (rLowerLeg.valid) {
                PushSegmentSample(bones, rUpperLeg, rLowerLeg);
                if (rFoot.valid) PushSegmentSample(bones, rLowerLeg, rFoot);
            }
        }
    } else {
        PartSample torso = SamplePart(workspace, character, "Torso");
        PartSample leftArm = SamplePart(workspace, character, "Left Arm");
        PartSample rightArm = SamplePart(workspace, character, "Right Arm");
        PartSample leftLeg = SamplePart(workspace, character, "Left Leg");
        PartSample rightLeg = SamplePart(workspace, character, "Right Leg");

        if (!torso.valid) return bones;

        Vector3 neck = TransformLocal(torso, 0.0f, torso.size.y * 0.5f, 0.0f);
        Vector3 pelvis = TransformLocal(torso, 0.0f, -torso.size.y * 0.5f, 0.0f);

        if (head.valid) PushSegmentWorld(bones, workspace, head.pos, neck);
        PushSegmentWorld(bones, workspace, neck, pelvis);

        auto addLimb = [&](const PartSample& limb, const Vector3& rootAnchor) {
            if (!limb.valid) return;
            float halfLen = (limb.size.y > 0.1f) ? (limb.size.y * 0.5f) : 1.0f;
            Vector3 top = TransformLocal(limb, 0.0f, halfLen, 0.0f);
            Vector3 mid = limb.pos;
            Vector3 bot = TransformLocal(limb, 0.0f, -halfLen, 0.0f);
            PushSegmentWorld(bones, workspace, rootAnchor, top);
            PushSegmentWorld(bones, workspace, top, mid);
            PushSegmentWorld(bones, workspace, mid, bot);
        };

        addLimb(leftArm, neck);
        addLimb(rightArm, neck);
        addLimb(leftLeg, pelvis);
        addLimb(rightLeg, pelvis);
    }

    return bones;
}

} // namespace

bool WorldToScreen(uintptr_t workspace, const Vector3& world, OverlayVector2& screen) {
    bool onScreen = false;
    return ProjectToOverlay(workspace, world, screen, onScreen) && onScreen;
}

std::string ReadName(uintptr_t instance) {
    if (!instance) return {};
    uintptr_t nameContainer = Read<uintptr_t>(instance + Offsets::Instance::NameContainer);
    if (!nameContainer) return {};

    uintptr_t stringAddress = nameContainer + Offsets::Instance::Name;
    size_t length = Read<size_t>(stringAddress + 0x10);
    if (length >= 16) stringAddress = Read<uintptr_t>(stringAddress);
    if (length == 0 || length > 200) return {};
    return ReadString(stringAddress, length);
}

uintptr_t FindChild(uintptr_t parent, const char* name) {
    if (!parent) return 0;
    uintptr_t children = Read<uintptr_t>(parent + Offsets::Instance::ChildrenStart);
    if (!children) return 0;
    uintptr_t begin = Read<uintptr_t>(children);
    uintptr_t end = Read<uintptr_t>(children + 0x8);
    for (uintptr_t item = begin; item < end; item += 0x10) {
        uintptr_t child = Read<uintptr_t>(item);
        if (child && ReadName(child) == name) return child;
    }
    return 0;
}

uintptr_t GetPrimitive(uintptr_t player) {
    uintptr_t character = Read<uintptr_t>(player + Offsets::Player::ModelInstance);
    uintptr_t humanoid = FindChild(character, "Humanoid");
    uintptr_t rootPart = Read<uintptr_t>(humanoid + Offsets::Humanoid::HumanoidRootPart);
    return Read<uintptr_t>(rootPart + Offsets::BasePart::Primitive);
}

std::vector<uintptr_t> GetPlayers(uintptr_t players) {
    std::vector<uintptr_t> result;
    uintptr_t children = Read<uintptr_t>(players + Offsets::Instance::ChildrenStart);
    if (!children) return result;
    uintptr_t begin = Read<uintptr_t>(children);
    uintptr_t end = Read<uintptr_t>(children + 0x8);
    for (uintptr_t item = begin; item < end; item += 0x10) {
        uintptr_t player = Read<uintptr_t>(item);
        if (player) result.push_back(player);
    }
    return result;
}

uintptr_t GetNearestPlayer(uintptr_t players, uintptr_t localPlayer) {
    if (!players || !localPlayer) return 0;

    uintptr_t localPrimitive = GetPrimitive(localPlayer);
    if (!localPrimitive) return 0;

    Vector3 localPosition = Read<Vector3>(localPrimitive + Offsets::Primitive::Position);
    uintptr_t nearestPlayer = 0;
    float nearestDistance = std::numeric_limits<float>::max();

    for (uintptr_t player : GetPlayers(players)) {
        if (!player || player == localPlayer) continue;

        uintptr_t character = Read<uintptr_t>(player + Offsets::Player::ModelInstance);
        uintptr_t humanoid = FindChild(character, "Humanoid");
        uintptr_t primitive = GetPrimitive(player);
        if (!humanoid || !primitive) continue;

        Vector3 position = Read<Vector3>(primitive + Offsets::Primitive::Position);
        float dx = position.x - localPosition.x;
        float dy = position.y - localPosition.y;
        float dz = position.z - localPosition.z;
        float distance = dx * dx + dy * dy + dz * dz;

        if (distance < nearestDistance) {
            nearestDistance = distance;
            nearestPlayer = player;
        }
    }

    return nearestPlayer;
}

void UpdateVisual(uintptr_t workspace, uintptr_t players, uintptr_t localPlayer) {
    std::vector<OverlayEntry> result;
    uintptr_t localPrimitive = GetPrimitive(localPlayer);
    int overlayWidth = 0;
    int overlayHeight = 0;
    if (!workspace || !localPrimitive || !players || !GetOverlayClientSize(overlayWidth, overlayHeight)) {
        UpdateOverlay(result);
        return;
    }

    Vector3 localPosition = Read<Vector3>(localPrimitive + Offsets::Primitive::Position);

    const bool drawBox = IsOverlayBoxVisible();
    const bool drawSkeleton = IsOverlaySkeletonVisible();
    const bool drawArrow = IsOverlayArrowVisible();

    for (uintptr_t player : GetPlayers(players)) {
        if (!player || player == localPlayer) continue;
        uintptr_t primitive = GetPrimitive(player);
        if (!primitive) continue;

        Vector3 position = Read<Vector3>(primitive + Offsets::Primitive::Position);
        float dx = position.x - localPosition.x;
        float dy = position.y - localPosition.y;
        float dz = position.z - localPosition.z;
        float distance = std::sqrt(dx * dx + dy * dy + dz * dz);

        uintptr_t localTeam = Read<uintptr_t>(localPlayer + Offsets::Player::Team);
        uintptr_t playerTeam = Read<uintptr_t>(player + Offsets::Player::Team);

        COLORREF color = (playerTeam == 0) ? RGB(255, 255, 255)
                    : (playerTeam == localTeam) ? RGB(0, 255, 0)
                    : RGB(255, 0, 0);

        OverlayVector2 screen{};
        if (!WorldToScreen(workspace, position, screen)) continue;

        OverlayVector2 directionScreen{};
        bool hasDirection = false;
        if (drawArrow) {
            float rotation[9]{};
            for (int index = 0; index < 9; ++index) {
                rotation[index] = Read<float>(primitive + Offsets::Primitive::Rotation + index * sizeof(float));
            }
            Vector3 forward{ -rotation[2], -rotation[5], -rotation[8] };
            float forwardLength = std::sqrt(
                forward.x * forward.x + forward.y * forward.y + forward.z * forward.z);
            hasDirection = forwardLength > 0.001f && WorldToScreen(
                workspace,
                { position.x + (forward.x / forwardLength) * 6.0f,
                  position.y + (forward.y / forwardLength) * 6.0f,
                  position.z + (forward.z / forwardLength) * 6.0f },
                directionScreen);
        }

        std::string name = ReadName(player);
        if (name.empty()) name = "Unknown";

        char label[256]{};
        std::snprintf(label, sizeof(label), "%s (%.0f studs)", name.c_str(), distance);
        float halfSize = std::clamp(600.0f / std::max(distance, 1.0f), 7.0f, 40.0f);

        BoxBounds2D bounds{};
        if (drawBox) {
            bounds = ComputeCharacterBounds(workspace, player, position, overlayWidth, overlayHeight);
        }

        std::vector<OverlayBone> bones;
        if (drawSkeleton) {
            bones = BuildSkeletonBones(workspace, player);
        }

        OverlayEntry entry{};
        entry.label = label;
        entry.screen = screen;
        entry.halfSize = halfSize;
        entry.hasBox = bounds.valid;
        entry.boxLeft = bounds.left;
        entry.boxTop = bounds.top;
        entry.boxRight = bounds.right;
        entry.boxBottom = bounds.bottom;
        entry.color = color;
        entry.direction = directionScreen;
        entry.hasDirection = hasDirection;
        entry.skeletonBones = std::move(bones);
        result.push_back(std::move(entry));
    }
    UpdateOverlay(result);
}