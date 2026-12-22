#pragma once
/*
  .▄▄ · ▄▄▄ .▄▄▄   ▌ ▐· ▄· ▄▌ ▄· ▄▌  
  ▐█ ▀. ▀▄.▀·▀▄ █·▪█·█▌▐█▪██▌▐█▪██▌  
  ▄▀▀▀█▄▐▀▀▪▄▐▀▀▄ ▐█▐█•▐█▌▐█▪▐█▌▐█▪  
  ▐█▄▪▐█▐█▄▄▌▐█•█▌ ███  ▐█▀·. ▐█▀·.  
   ▀▀▀▀  ▀▀▀ .▀  ▀. ▀    ▀ •   ▀ •   
*/

#include <cstdint>
#include <string>
namespace Offsets {
    inline std::string ClientVersion = "version-c1f9d027352b4852";

    namespace Accessory {
         inline constexpr uintptr_t BaseClassRva = 0x897e418;
         inline constexpr uintptr_t Creator = 0x9342f90;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897e440;
         inline constexpr uintptr_t VTableRva = 0x75c8bf0;
    }

    namespace AccessoryDescription {
         inline constexpr uintptr_t AssetId = 0xa8;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9368800;
         inline constexpr uintptr_t IsLayered = 0xe0;
         inline constexpr uintptr_t Order = 0xd8;
         inline constexpr uintptr_t Puffiness = 0xdc;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8922848;
         inline constexpr uintptr_t VTableRva = 0x7557928;
    }

    namespace Accoutrement {
         inline constexpr uintptr_t AttachmentPoint = 0xa0;
         inline constexpr uintptr_t BackendAccoutrementState = 0xd0;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9342d40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897e418;
         inline constexpr uintptr_t VTableRva = 0x75c8f40;
    }

    namespace AchievementService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93685b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8989e00;
         inline constexpr uintptr_t VTableRva = 0x75ff288;
    }

    namespace AdPlacement {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9369b70;
         inline constexpr uintptr_t PlacementId = 0x118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88e5330;
         inline constexpr uintptr_t VTableRva = 0x7515b38;
         inline constexpr uintptr_t Visible = 0x124;
    }

    namespace AdService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93696d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88e5128;
         inline constexpr uintptr_t VTableRva = 0x7515270;
    }

    namespace AirController {
         inline constexpr uintptr_t BalanceMaxTorque = 0xd4;
         inline constexpr uintptr_t BalanceSpeed = 0xd8;
         inline constexpr uintptr_t BaseClassRva = 0x87f3718;
         inline constexpr uintptr_t Creator = 0x92f6d50;
         inline constexpr uintptr_t LinearImpulse = 0xc8;
         inline constexpr uintptr_t MaintainAngularMomentum = 0xe8;
         inline constexpr uintptr_t MaintainLinearMomentum = 0xe9;
         inline constexpr uintptr_t MoveMaxForce = 0xdc;
         inline constexpr uintptr_t TurnMaxTorque = 0xe0;
         inline constexpr uintptr_t TurnSpeedFactor = 0xe4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f7688;
         inline constexpr uintptr_t VTableRva = 0x747b988;
    }

    namespace AlignOrientation {
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t CFrame = 0x158;
         inline constexpr uintptr_t Creator = 0x92f6b00;
         inline constexpr uintptr_t MaxAngularVelocity = 0x18c;
         inline constexpr uintptr_t MaxTorque = 0x190;
         inline constexpr uintptr_t PrimaryAxisOnly = 0x19c;
         inline constexpr uintptr_t ReactionTorqueEnabled = 0x19d;
         inline constexpr uintptr_t Responsiveness = 0x198;
         inline constexpr uintptr_t RigidityEnabled = 0x19e;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f75e0;
         inline constexpr uintptr_t VTableRva = 0x747b1d0;
    }

    namespace AlignPosition {
         inline constexpr uintptr_t ApplyAtCenterOfMass = 0x188;
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Creator = 0x92f68b0;
         inline constexpr uintptr_t MaxAxesForce = 0x158;
         inline constexpr uintptr_t MaxForce = 0x178;
         inline constexpr uintptr_t MaxVelocity = 0x17c;
         inline constexpr uintptr_t ReactionForceEnabled = 0x189;
         inline constexpr uintptr_t Responsiveness = 0x184;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f7500;
         inline constexpr uintptr_t VTableRva = 0x747a9f8;
    }

    namespace Alloc {
         inline constexpr uintptr_t DefaultArena = 0x93b0390;
         inline constexpr uintptr_t Free = 0x4f203d0;
         inline constexpr uintptr_t Malloc = 0x751f30;
    }

    namespace AnalyticsService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93428a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899a458;
         inline constexpr uintptr_t VTableRva = 0x761b8c0;
    }

    namespace AngularVelocity {
         inline constexpr uintptr_t AngularVelocity = 0x158;
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Creator = 0x92f6660;
         inline constexpr uintptr_t MaxTorque = 0x164;
         inline constexpr uintptr_t ReactionTorqueEnabled = 0x16c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f74c0;
         inline constexpr uintptr_t VTableRva = 0x7479ed0;
    }

    namespace Animation {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92da1f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891d7c0;
         inline constexpr uintptr_t VTableRva = 0x75454d0;
    }

    namespace AnimationClip {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x879c5f8;
         inline constexpr uintptr_t VTableRva = 0x740a288;
    }

    namespace AnimationClipProvider {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891dd08;
         inline constexpr uintptr_t VTableRva = 0x7546038;
    }

    namespace AnimationConstraint {
         inline constexpr uintptr_t AngularDamping = 0x158;
         inline constexpr uintptr_t AngularStrength = 0x15c;
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Creator = 0x9368310;
         inline constexpr uintptr_t EnableSkinning = 0x170;
         inline constexpr uintptr_t IsKinematic = 0x171;
         inline constexpr uintptr_t LinearDamping = 0x160;
         inline constexpr uintptr_t LinearStrength = 0x164;
         inline constexpr uintptr_t MaxForce = 0x168;
         inline constexpr uintptr_t MaxTorque = 0x16c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880ecd0;
         inline constexpr uintptr_t VTableRva = 0x748ad30;
    }

    namespace AnimationPlayer {
         inline constexpr uintptr_t AutoPlay = 0x140;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x93880b0;
         inline constexpr uintptr_t CurrentFrame = 0x138;
         inline constexpr uintptr_t Enabled = 0x141;
         inline constexpr uintptr_t IsActive = 0x142;
         inline constexpr uintptr_t Loop = 0x144;
         inline constexpr uintptr_t Speed = 0x13c;
         inline constexpr uintptr_t TimePosition = 0x130;
         inline constexpr uintptr_t TypeDescriptorRva = 0x892c7c0;
         inline constexpr uintptr_t VTableRva = 0x7561968;
    }

    namespace AnimationTrack {
         inline constexpr uintptr_t Animation = 0xa0;
         inline constexpr uintptr_t Animator = 0xf8;
         inline constexpr uintptr_t IsPlaying = 0xa68;
         inline constexpr uintptr_t Looped = 0xcd;
         inline constexpr uintptr_t Speed = 0xbc;
         inline constexpr uintptr_t TimePosition = 0xc0;
    }

    namespace Animator {
         inline constexpr uintptr_t ActiveAnimations = 0x940;
         inline constexpr uintptr_t AnimTrackMetadata0 = 0x38c;
         inline constexpr uintptr_t AnimTrackMetadata14 = 0x3a4;
         inline constexpr uintptr_t AnimTrackMetadata15 = 0x3a8;
         inline constexpr uintptr_t AnimTrackMetadata2 = 0x3ac;
         inline constexpr uintptr_t AnimTrackMetadata3 = 0x3b0;
         inline constexpr uintptr_t AnimTrackMetadata4 = 0x3b4;
         inline constexpr uintptr_t AnimTrackMetadata5 = 0x3b8;
         inline constexpr uintptr_t AnimTrackMetadata6 = 0x3bc;
         inline constexpr uintptr_t AnimTrackMetadata7 = 0x3c0;
         inline constexpr uintptr_t AnimTrackMetadata8 = 0x3c4;
         inline constexpr uintptr_t AnimTrackMetadata9 = 0x3c8;
         inline constexpr uintptr_t AnimTrackPlayState0 = 0xd8;
         inline constexpr uintptr_t AnimTrackPlayState1 = 0xe8;
         inline constexpr uintptr_t AnimTrackPlayState10 = 0xf8;
         inline constexpr uintptr_t AnimTrackPlayState11 = 0x108;
         inline constexpr uintptr_t AnimTrackPlayState12 = 0x118;
         inline constexpr uintptr_t AnimTrackPlayState13 = 0x128;
         inline constexpr uintptr_t AnimTrackPlayState14 = 0x138;
         inline constexpr uintptr_t AnimTrackPlayState15 = 0x148;
         inline constexpr uintptr_t AnimTrackPlayState2 = 0x158;
         inline constexpr uintptr_t AnimTrackPlayState3 = 0x168;
         inline constexpr uintptr_t AnimTrackPlayState4 = 0x178;
         inline constexpr uintptr_t AnimTrackPlayState5 = 0x188;
         inline constexpr uintptr_t AnimTrackPlayState6 = 0x198;
         inline constexpr uintptr_t AnimTrackPlayState7 = 0x1a8;
         inline constexpr uintptr_t AnimTrackPlayState8 = 0x1b8;
         inline constexpr uintptr_t AnimTrackPlayState9 = 0x1c8;
         inline constexpr uintptr_t AnimTrackWeight0 = 0x1d8;
         inline constexpr uintptr_t AnimTrackWeight1 = 0x1e8;
         inline constexpr uintptr_t AnimTrackWeight10 = 0x1f8;
         inline constexpr uintptr_t AnimTrackWeight11 = 0x208;
         inline constexpr uintptr_t AnimTrackWeight12 = 0x218;
         inline constexpr uintptr_t AnimTrackWeight13 = 0x228;
         inline constexpr uintptr_t AnimTrackWeight14 = 0x238;
         inline constexpr uintptr_t AnimTrackWeight15 = 0x248;
         inline constexpr uintptr_t AnimTrackWeight2 = 0x258;
         inline constexpr uintptr_t AnimTrackWeight3 = 0x268;
         inline constexpr uintptr_t AnimTrackWeight4 = 0x278;
         inline constexpr uintptr_t AnimTrackWeight5 = 0x288;
         inline constexpr uintptr_t AnimTrackWeight6 = 0x298;
         inline constexpr uintptr_t AnimTrackWeight7 = 0x2a8;
         inline constexpr uintptr_t AnimTrackWeight8 = 0x2b8;
         inline constexpr uintptr_t AnimTrackWeight9 = 0x2c8;
         inline constexpr uintptr_t AnimationId0 = 0x2d8;
         inline constexpr uintptr_t AnimationId1 = 0x2e0;
         inline constexpr uintptr_t AnimationId10 = 0x2e8;
         inline constexpr uintptr_t AnimationId11 = 0x2f0;
         inline constexpr uintptr_t AnimationId12 = 0x2f8;
         inline constexpr uintptr_t AnimationId13 = 0x300;
         inline constexpr uintptr_t AnimationId14 = 0x308;
         inline constexpr uintptr_t AnimationId15 = 0x310;
         inline constexpr uintptr_t AnimationId2 = 0x318;
         inline constexpr uintptr_t AnimationId3 = 0x320;
         inline constexpr uintptr_t AnimationId4 = 0x328;
         inline constexpr uintptr_t AnimationId5 = 0x330;
         inline constexpr uintptr_t AnimationId6 = 0x338;
         inline constexpr uintptr_t AnimationId7 = 0x340;
         inline constexpr uintptr_t AnimationId8 = 0x348;
         inline constexpr uintptr_t AnimationId9 = 0x350;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92d9310;
         inline constexpr uintptr_t PreferLodEnabled = 0x3cc;
         inline constexpr uintptr_t RootMotion = 0x358;
         inline constexpr uintptr_t RootMotionWeight = 0x388;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891cd58;
         inline constexpr uintptr_t VTableRva = 0x7543bf0;
    }

    namespace AppLifecycleObserverService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9367c20;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c14b8;
         inline constexpr uintptr_t VTableRva = 0x767a508;
    }

    namespace AppStorageService {
         inline constexpr uintptr_t BaseClassRva = 0x89a3ea8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a5c58;
         inline constexpr uintptr_t VTableRva = 0x764b158;
    }

    namespace AppUpdateService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x932c860;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8989490;
         inline constexpr uintptr_t VTableRva = 0x75fb9b0;
    }

    namespace ArcHandles {
         inline constexpr uintptr_t BaseClassRva = 0x8986c70;
         inline constexpr uintptr_t Creator = 0x932c610;
         inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x10c;
         inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x110;
         inline constexpr uintptr_t MouseDragConnectionCount = 0x114;
         inline constexpr uintptr_t MouseEnterConnectionCount = 0x118;
         inline constexpr uintptr_t MouseLeaveConnectionCount = 0x11c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89893e0;
         inline constexpr uintptr_t VTableRva = 0x75fb420;
    }

    namespace AssetService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x898e1c8;
         inline constexpr uintptr_t VTableRva = 0x7605df0;
    }

    namespace Atmosphere {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Creator = 0x932c3c0;
         inline constexpr uintptr_t Decay = 0xac;
         inline constexpr uintptr_t Density = 0xb8;
         inline constexpr uintptr_t Glare = 0xbc;
         inline constexpr uintptr_t Haze = 0xc0;
         inline constexpr uintptr_t Offset = 0xc4;
         inline constexpr uintptr_t StartDistance = 0xc8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89890a8;
         inline constexpr uintptr_t VTableRva = 0x75fadb8;
    }

    namespace Attachment {
         inline constexpr uintptr_t Axis = 0xa0;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92f61c0;
         inline constexpr uintptr_t Position = 0xac;
         inline constexpr uintptr_t SecondaryAxis = 0xb8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f7348;
         inline constexpr uintptr_t VTableRva = 0x7479568;
    }

    namespace Attribute {
         inline constexpr uintptr_t Key = 0x0;
         inline constexpr uintptr_t Size = 0x58;
         inline constexpr uintptr_t TypeDesc = 0x8;
         inline constexpr uintptr_t Value = 0x18;
    }

    namespace AttributeContainer {
         inline constexpr uintptr_t BitsetStartWord = 0x10;
         inline constexpr uintptr_t BitsetWords = 0x18;
         inline constexpr uintptr_t EntryStride = 0x58;
         inline constexpr uintptr_t FlatCount = 0x10;
         inline constexpr uintptr_t FlatEntries = 0x8;
         inline constexpr uintptr_t MapBuckets = 0x20;
         inline constexpr uintptr_t MapCapacity = 0xc;
         inline constexpr uintptr_t MapCapacityLog2 = 0x14;
         inline constexpr uintptr_t MapEntries = 0x28;
         inline constexpr uintptr_t Mode = 0x0;
    }

    namespace AttributeEntry {
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t Type = 0x8;
         inline constexpr uintptr_t ValueStorage = 0x18;
         inline constexpr uintptr_t ValueVTable = 0x10;
    }

    namespace AudioAnalyzer {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x934cf40;
         inline constexpr uintptr_t SpectrumEnabled = 0x124;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b23e8;
         inline constexpr uintptr_t VTableRva = 0x7667ea8;
    }

    namespace AudioChorus {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x12c;
         inline constexpr uintptr_t Creator = 0x934c850;
         inline constexpr uintptr_t Depth = 0x120;
         inline constexpr uintptr_t Mix = 0x124;
         inline constexpr uintptr_t Rate = 0x128;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b1e90;
         inline constexpr uintptr_t VTableRva = 0x7666d38;
    }

    namespace AudioCompressor {
         inline constexpr uintptr_t Attack = 0x120;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x134;
         inline constexpr uintptr_t Creator = 0x934c600;
         inline constexpr uintptr_t MakeupGain = 0x124;
         inline constexpr uintptr_t Ratio = 0x128;
         inline constexpr uintptr_t Release = 0x12c;
         inline constexpr uintptr_t Threshold = 0x130;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b1e58;
         inline constexpr uintptr_t VTableRva = 0x76663e0;
    }

    namespace AudioDeviceInput {
         inline constexpr uintptr_t Active = 0x160;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x934c360;
         inline constexpr uintptr_t DictationEnabled = 0x161;
         inline constexpr uintptr_t EchoCancellation = 0x162;
         inline constexpr uintptr_t GainControl = 0x163;
         inline constexpr uintptr_t Muted = 0x164;
         inline constexpr uintptr_t MutedByLocalUser = 0x165;
         inline constexpr uintptr_t NoiseSuppression = 0x166;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b1c40;
         inline constexpr uintptr_t VTableRva = 0x7665790;
         inline constexpr uintptr_t Volume = 0x15c;
    }

    namespace AudioDeviceOutput {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x934c0c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b15f0;
         inline constexpr uintptr_t VTableRva = 0x7665420;
    }

    namespace AudioDistortion {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x124;
         inline constexpr uintptr_t Creator = 0x934be70;
         inline constexpr uintptr_t Level = 0x120;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b13d8;
         inline constexpr uintptr_t VTableRva = 0x7664e18;
    }

    namespace AudioEcho {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x134;
         inline constexpr uintptr_t Creator = 0x934bc20;
         inline constexpr uintptr_t DelayTime = 0x120;
         inline constexpr uintptr_t DryLevel = 0x124;
         inline constexpr uintptr_t Feedback = 0x128;
         inline constexpr uintptr_t RampTime = 0x12c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b1288;
         inline constexpr uintptr_t VTableRva = 0x76646c0;
         inline constexpr uintptr_t WetLevel = 0x130;
    }

    namespace AudioEmitter {
         inline constexpr uintptr_t AcousticSimulationEnabled = 0x168;
         inline constexpr uintptr_t AudioInteractionGroup = 0x138;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x934b960;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b10b8;
         inline constexpr uintptr_t VTableRva = 0x7663a88;
    }

    namespace AudioEqualizer {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x134;
         inline constexpr uintptr_t Creator = 0x934b710;
         inline constexpr uintptr_t HighGain = 0x128;
         inline constexpr uintptr_t LowGain = 0x12c;
         inline constexpr uintptr_t MidGain = 0x130;
         inline constexpr uintptr_t MidRange = 0x120;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b0b70;
         inline constexpr uintptr_t VTableRva = 0x7663660;
    }

    namespace AudioFader {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x124;
         inline constexpr uintptr_t Creator = 0x934b4c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b0ad8;
         inline constexpr uintptr_t VTableRva = 0x7663058;
         inline constexpr uintptr_t Volume = 0x120;
    }

    namespace AudioFilter {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x130;
         inline constexpr uintptr_t Creator = 0x934b270;
         inline constexpr uintptr_t Frequency = 0x124;
         inline constexpr uintptr_t Gain = 0x128;
         inline constexpr uintptr_t Q = 0x12c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b0980;
         inline constexpr uintptr_t VTableRva = 0x7662848;
    }

    namespace AudioFlanger {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x12c;
         inline constexpr uintptr_t Creator = 0x934b020;
         inline constexpr uintptr_t Depth = 0x120;
         inline constexpr uintptr_t Mix = 0x124;
         inline constexpr uintptr_t Rate = 0x128;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b0820;
         inline constexpr uintptr_t VTableRva = 0x7662488;
    }

    namespace AudioFocusService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9451dd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8a09ac8;
         inline constexpr uintptr_t VTableRva = 0x76b7860;
    }

    namespace AudioGate {
         inline constexpr uintptr_t Attack = 0x128;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x130;
         inline constexpr uintptr_t Creator = 0x934add0;
         inline constexpr uintptr_t Release = 0x12c;
         inline constexpr uintptr_t Threshold = 0x120;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b06c8;
         inline constexpr uintptr_t VTableRva = 0x7661e40;
    }

    namespace AudioLimiter {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x128;
         inline constexpr uintptr_t Creator = 0x934ab80;
         inline constexpr uintptr_t MaxLevel = 0x120;
         inline constexpr uintptr_t Release = 0x124;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b0448;
         inline constexpr uintptr_t VTableRva = 0x7661438;
    }

    namespace AudioListener {
         inline constexpr uintptr_t AudioInteractionGroup = 0x138;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x934a8b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b02f8;
         inline constexpr uintptr_t VTableRva = 0x7661180;
    }

    namespace AudioPitchShifter {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x128;
         inline constexpr uintptr_t Creator = 0x934a660;
         inline constexpr uintptr_t Pitch = 0x120;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89afdb0;
         inline constexpr uintptr_t VTableRva = 0x76605c8;
    }

    namespace AudioPlayer {
         inline constexpr uintptr_t Asset = 0x138;
         inline constexpr uintptr_t AutoLoad = 0x158;
         inline constexpr uintptr_t AutoPlay = 0x159;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x934a3f0;
         inline constexpr uintptr_t LoopRegion = 0x140;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89afd10;
         inline constexpr uintptr_t VTableRva = 0x76600d8;
         inline constexpr uintptr_t Volume = 0x154;
    }

    namespace AudioRecorder {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x934a1a0;
         inline constexpr uintptr_t IsRecording = 0x124;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89af950;
         inline constexpr uintptr_t VTableRva = 0x765f670;
    }

    namespace AudioReverb {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x150;
         inline constexpr uintptr_t Creator = 0x9349f50;
         inline constexpr uintptr_t DecayRatio = 0x120;
         inline constexpr uintptr_t DecayTime = 0x124;
         inline constexpr uintptr_t Density = 0x128;
         inline constexpr uintptr_t Diffusion = 0x12c;
         inline constexpr uintptr_t DryLevel = 0x130;
         inline constexpr uintptr_t EarlyDelayTime = 0x134;
         inline constexpr uintptr_t HighCutFrequency = 0x138;
         inline constexpr uintptr_t LateDelayTime = 0x13c;
         inline constexpr uintptr_t LowShelfFrequency = 0x140;
         inline constexpr uintptr_t LowShelfGain = 0x144;
         inline constexpr uintptr_t ReferenceFrequency = 0x148;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89af7f0;
         inline constexpr uintptr_t VTableRva = 0x765eec0;
         inline constexpr uintptr_t WetLevel = 0x14c;
    }

    namespace AudioSpeechToText {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9349d00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89af230;
         inline constexpr uintptr_t VTableRva = 0x765e5a8;
    }

    namespace AudioStreamReader {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9349ab0;
         inline constexpr uintptr_t SampleRate = 0x120;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89aedf0;
         inline constexpr uintptr_t VTableRva = 0x765e120;
    }

    namespace AudioStreamWriter {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9349860;
         inline constexpr uintptr_t SampleRate = 0x120;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89aecb0;
         inline constexpr uintptr_t VTableRva = 0x765d9e0;
    }

    namespace AudioTextToSpeech {
         inline constexpr uintptr_t AutoLocalize = 0x178;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9349610;
         inline constexpr uintptr_t PlaybackSpeed = 0x16c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89ae9c0;
         inline constexpr uintptr_t VTableRva = 0x765d270;
    }

    namespace AudioTremolo {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Bypass = 0x138;
         inline constexpr uintptr_t Creator = 0x93493c0;
         inline constexpr uintptr_t Depth = 0x120;
         inline constexpr uintptr_t Duty = 0x124;
         inline constexpr uintptr_t Frequency = 0x128;
         inline constexpr uintptr_t Shape = 0x12c;
         inline constexpr uintptr_t Skew = 0x130;
         inline constexpr uintptr_t Square = 0x134;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89ae868;
         inline constexpr uintptr_t VTableRva = 0x765cbd0;
    }

    namespace AudioWindSynthesizer {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9349120;
         inline constexpr uintptr_t Enabled = 0x134;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89ae6e8;
         inline constexpr uintptr_t VTableRva = 0x765c668;
         inline constexpr uintptr_t Volume = 0x130;
    }

    namespace AvatarAbilityRules {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x935f040;
         inline constexpr uintptr_t EnableClimbing = 0x9c;
         inline constexpr uintptr_t EnableHolding = 0xa0;
         inline constexpr uintptr_t EnableSitting = 0xa4;
         inline constexpr uintptr_t HighFidelityMotionEnabled = 0xa8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8922648;
         inline constexpr uintptr_t VTableRva = 0x7556da0;
    }

    namespace AvatarAccessoryRules {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x935edf0;
         inline constexpr uintptr_t CustomBackAccessoryEnabled = 0x130;
         inline constexpr uintptr_t CustomBackAccessoryId = 0xa0;
         inline constexpr uintptr_t CustomFaceAccessoryId = 0xa8;
         inline constexpr uintptr_t CustomFrontAccessoryId = 0xb0;
         inline constexpr uintptr_t CustomHairAccessoryId = 0xb8;
         inline constexpr uintptr_t CustomHeadAccessoryId = 0xc0;
         inline constexpr uintptr_t CustomNeckAccessoryId = 0xc8;
         inline constexpr uintptr_t CustomShoulderAccessoryId = 0xd0;
         inline constexpr uintptr_t CustomWaistAccessoryId = 0xd8;
         inline constexpr uintptr_t EnableEmissives = 0x138;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8922528;
         inline constexpr uintptr_t VTableRva = 0x7556b38;
    }

    namespace AvatarAnimationRules {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x935eba0;
         inline constexpr uintptr_t CustomClimbAnimationId = 0xa8;
         inline constexpr uintptr_t CustomFallAnimationId = 0xb0;
         inline constexpr uintptr_t CustomIdleAlt1AnimationId = 0xb8;
         inline constexpr uintptr_t CustomIdleAlt2AnimationId = 0xc0;
         inline constexpr uintptr_t CustomIdleAnimationId = 0xc8;
         inline constexpr uintptr_t CustomJumpAnimationId = 0xd0;
         inline constexpr uintptr_t CustomRunAnimationId = 0xd8;
         inline constexpr uintptr_t CustomSwimAnimationId = 0xe0;
         inline constexpr uintptr_t CustomSwimIdleAnimationId = 0xe8;
         inline constexpr uintptr_t CustomWalkAnimationId = 0xf0;
         inline constexpr uintptr_t Dance2EmoteOverride = 0xf8;
         inline constexpr uintptr_t Dance3EmoteOverride = 0x100;
         inline constexpr uintptr_t DanceEmoteOverride = 0x108;
         inline constexpr uintptr_t LaughEmoteOverride = 0x130;
         inline constexpr uintptr_t PointEmoteOverride = 0x140;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89224f8;
         inline constexpr uintptr_t VTableRva = 0x7556668;
         inline constexpr uintptr_t WaveEmoteOverride = 0x168;
    }

    namespace AvatarBodyRules {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x935e950;
         inline constexpr uintptr_t CustomEyebrowEnabled = 0x164;
         inline constexpr uintptr_t CustomEyebrowId = 0xa0;
         inline constexpr uintptr_t CustomEyelashEnabled = 0x165;
         inline constexpr uintptr_t CustomEyelashId = 0xa8;
         inline constexpr uintptr_t CustomFaceEnabled = 0x166;
         inline constexpr uintptr_t CustomFaceId = 0xb0;
         inline constexpr uintptr_t CustomHeadEnabled = 0x167;
         inline constexpr uintptr_t CustomHeadId = 0xb8;
         inline constexpr uintptr_t CustomLeftArmEnabled = 0x168;
         inline constexpr uintptr_t CustomLeftArmId = 0xc0;
         inline constexpr uintptr_t CustomLeftLegId = 0xc8;
         inline constexpr uintptr_t CustomMoodEnabled = 0x16a;
         inline constexpr uintptr_t CustomMoodId = 0xd0;
         inline constexpr uintptr_t CustomRightArmEnabled = 0x16b;
         inline constexpr uintptr_t CustomRightArmId = 0xd8;
         inline constexpr uintptr_t CustomRightLegEnabled = 0x16c;
         inline constexpr uintptr_t CustomRightLegId = 0xe0;
         inline constexpr uintptr_t CustomTorsoEnabled = 0x16d;
         inline constexpr uintptr_t CustomTorsoId = 0xe8;
         inline constexpr uintptr_t KeepPlayerHead = 0x16e;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89223a8;
         inline constexpr uintptr_t VTableRva = 0x7555f30;
    }

    namespace AvatarChatService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x935e700;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8922300;
         inline constexpr uintptr_t VTableRva = 0x7555ca8;
    }

    namespace AvatarClothingRules {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x935e4b0;
         inline constexpr uintptr_t CustomClassicPantsAccessoryEnabled = 0x16c;
         inline constexpr uintptr_t CustomClassicPantsAccessoryId = 0xb0;
         inline constexpr uintptr_t CustomClassicShirtsAccessoryEnabled = 0x16d;
         inline constexpr uintptr_t CustomClassicShirtsAccessoryId = 0xb8;
         inline constexpr uintptr_t CustomClassicTShirtsAccessoryEnabled = 0x16e;
         inline constexpr uintptr_t CustomClassicTShirtsAccessoryId = 0xc0;
         inline constexpr uintptr_t CustomDressSkirtAccessoryEnabled = 0x16f;
         inline constexpr uintptr_t CustomDressSkirtAccessoryId = 0xc8;
         inline constexpr uintptr_t CustomJacketAccessoryEnabled = 0x170;
         inline constexpr uintptr_t CustomJacketAccessoryId = 0xd0;
         inline constexpr uintptr_t CustomLeftShoesAccessoryEnabled = 0x171;
         inline constexpr uintptr_t CustomLeftShoesAccessoryId = 0xd8;
         inline constexpr uintptr_t CustomPantsAccessoryEnabled = 0x172;
         inline constexpr uintptr_t CustomPantsAccessoryId = 0xe0;
         inline constexpr uintptr_t CustomRightShoesAccessoryEnabled = 0x173;
         inline constexpr uintptr_t CustomRightShoesAccessoryId = 0xe8;
         inline constexpr uintptr_t CustomShirtAccessoryEnabled = 0x174;
         inline constexpr uintptr_t CustomShirtAccessoryId = 0xf0;
         inline constexpr uintptr_t CustomShortsAccessoryEnabled = 0x175;
         inline constexpr uintptr_t CustomShortsAccessoryId = 0xf8;
         inline constexpr uintptr_t CustomSweaterAccessoryEnabled = 0x176;
         inline constexpr uintptr_t CustomSweaterAccessoryId = 0x100;
         inline constexpr uintptr_t CustomTShirtAccessoryEnabled = 0x177;
         inline constexpr uintptr_t CustomTShirtAccessoryId = 0x108;
         inline constexpr uintptr_t LimitBounds = 0x158;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8922178;
         inline constexpr uintptr_t VTableRva = 0x7555650;
    }

    namespace AvatarCollisionRules {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x935e260;
         inline constexpr uintptr_t SingleColliderSize = 0xa4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89220f0;
         inline constexpr uintptr_t VTableRva = 0x7554f18;
    }

    namespace AvatarCreationService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x932b7e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891fc08;
         inline constexpr uintptr_t VTableRva = 0x7549510;
    }

    namespace AvatarEditorService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x935dfb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891fd80;
         inline constexpr uintptr_t VTableRva = 0x754a148;
    }

    namespace AvatarEffectDescription {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x932b590;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8988fb8;
         inline constexpr uintptr_t VTableRva = 0x75fa268;
    }

    namespace AvatarRules {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x935dd60;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8922060;
         inline constexpr uintptr_t VTableRva = 0x7554cb0;
    }

    namespace AvatarSettings {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x935db10;
         inline constexpr uintptr_t Loaded = 0xcc;
         inline constexpr uintptr_t RulesSchemaVersion = 0xc8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8921f80;
         inline constexpr uintptr_t VTableRva = 0x75547d0;
    }

    namespace Backpack {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x932ae90;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a10d8;
         inline constexpr uintptr_t VTableRva = 0x763d8e8;
    }

    namespace BackpackItem {
         inline constexpr uintptr_t BaseClassRva = 0x87f25f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8888448;
         inline constexpr uintptr_t VTableRva = 0x74d8078;
    }

    namespace BadgeService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x932ac40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8988db0;
         inline constexpr uintptr_t VTableRva = 0x75f9858;
    }

    namespace BallSocketConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Creator = 0x92f5f70;
         inline constexpr uintptr_t EnableSkinning = 0x170;
         inline constexpr uintptr_t LimitsEnabled = 0x171;
         inline constexpr uintptr_t MaxFrictionTorque = 0x158;
         inline constexpr uintptr_t Radius = 0x15c;
         inline constexpr uintptr_t Restitution = 0x160;
         inline constexpr uintptr_t TwistLimitsEnabled = 0x172;
         inline constexpr uintptr_t TwistLowerAngle = 0x164;
         inline constexpr uintptr_t TwistUpperAngle = 0x168;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f6fb8;
         inline constexpr uintptr_t UpperAngle = 0x16c;
         inline constexpr uintptr_t VTableRva = 0x7478a68;
    }

    namespace BasePart {
         inline constexpr uintptr_t BaseClassRva = 0x8774620;
         inline constexpr uintptr_t CastShadow = 0x120;
         inline constexpr uintptr_t ClusterNode = 0x180;
         inline constexpr uintptr_t Color3 = 0x11c;
         inline constexpr uintptr_t Locked = 0x121;
         inline constexpr uintptr_t Massless = 0x122;
         inline constexpr uintptr_t Primitive = 0x178;
         inline constexpr uintptr_t Reflectance = 0xf4;
         inline constexpr uintptr_t Shape = 0x1c0;
         inline constexpr uintptr_t Transparency = 0x118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f2f28;
         inline constexpr uintptr_t VTableRva = 0x7478458;
    }

    namespace BasePlayerGui {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8958af0;
         inline constexpr uintptr_t VTableRva = 0x75989b8;
    }

    namespace BaseRemoteEvent {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8990c90;
         inline constexpr uintptr_t VTableRva = 0x760d650;
    }

    namespace BaseScript {
         inline constexpr uintptr_t BaseClassRva = 0x89308f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89309d0;
         inline constexpr uintptr_t VTableRva = 0x7565230;
    }

    namespace BaseWrap {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891ed38;
         inline constexpr uintptr_t VTableRva = 0x7547a78;
    }

    namespace Beam {
         inline constexpr uintptr_t Attachment0 = 0x148;
         inline constexpr uintptr_t Attachment1 = 0x158;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Brightness = 0x168;
         inline constexpr uintptr_t Color = 0xe0;
         inline constexpr uintptr_t Creator = 0x932a2a0;
         inline constexpr uintptr_t CurveSize0 = 0x16c;
         inline constexpr uintptr_t CurveSize1 = 0x170;
         inline constexpr uintptr_t Enabled = 0x19c;
         inline constexpr uintptr_t FaceCamera = 0x19d;
         inline constexpr uintptr_t LightEmission = 0x174;
         inline constexpr uintptr_t LightInfluence = 0x178;
         inline constexpr uintptr_t Segments = 0x180;
         inline constexpr uintptr_t Texture = 0x128;
         inline constexpr uintptr_t TextureLength = 0x184;
         inline constexpr uintptr_t TextureSpeed = 0x18c;
         inline constexpr uintptr_t Transparency = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a1068;
         inline constexpr uintptr_t VTableRva = 0x763d190;
         inline constexpr uintptr_t Width0 = 0x190;
         inline constexpr uintptr_t Width1 = 0x194;
         inline constexpr uintptr_t ZOffset = 0x198;
    }

    namespace BillboardGui {
         inline constexpr uintptr_t Active = 0x58c;
         inline constexpr uintptr_t Adornee = 0x510;
         inline constexpr uintptr_t AlwaysOnTop = 0x58d;
         inline constexpr uintptr_t BaseClassRva = 0x88e5650;
         inline constexpr uintptr_t Brightness = 0x570;
         inline constexpr uintptr_t ClipsDescendants = 0x58e;
         inline constexpr uintptr_t Creator = 0x92e5d60;
         inline constexpr uintptr_t CurrentDistance = 0x574;
         inline constexpr uintptr_t DistanceLowerLimit = 0x578;
         inline constexpr uintptr_t DistanceStep = 0x57c;
         inline constexpr uintptr_t DistanceUpperLimit = 0x580;
         inline constexpr uintptr_t ExtentsOffset = 0x538;
         inline constexpr uintptr_t ExtentsOffsetWorldSpace = 0x544;
         inline constexpr uintptr_t LightInfluence = 0x584;
         inline constexpr uintptr_t MaxDistance = 0x588;
         inline constexpr uintptr_t Size = 0x528;
         inline constexpr uintptr_t SizeOffset = 0x568;
         inline constexpr uintptr_t StudsOffset = 0x550;
         inline constexpr uintptr_t StudsOffsetWorldSpace = 0x55c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8959d20;
         inline constexpr uintptr_t VTableRva = 0x75a4c78;
    }

    namespace BindableEvent {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x932a050;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8988d08;
         inline constexpr uintptr_t VTableRva = 0x75f8c28;
    }

    namespace BindableFunction {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9329e00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8988cd8;
         inline constexpr uintptr_t VTableRva = 0x75f89c0;
    }

    namespace BloomEffect {
         inline constexpr uintptr_t BaseClassRva = 0x897e6b8;
         inline constexpr uintptr_t Creator = 0x92f9ae0;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0x61;
         inline constexpr uintptr_t Size = 0xa4;
         inline constexpr uintptr_t Threshold = 0xa8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897ea90;
         inline constexpr uintptr_t VTableRva = 0x75cafd8;
    }

    namespace BlurEffect {
         inline constexpr uintptr_t BaseClassRva = 0x897e6b8;
         inline constexpr uintptr_t Creator = 0x92f9890;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Size = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897e9e0;
         inline constexpr uintptr_t VTableRva = 0x75cab08;
    }

    namespace BodyAngularVelocity {
         inline constexpr uintptr_t AngularVelocity = 0x270;
         inline constexpr uintptr_t BaseClassRva = 0x877b0b8;
         inline constexpr uintptr_t Creator = 0x92f5a20;
         inline constexpr uintptr_t P = 0x288;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899fe90;
         inline constexpr uintptr_t VTableRva = 0x7631158;
    }

    namespace BodyColors {
         inline constexpr uintptr_t BaseClassRva = 0x8920f80;
         inline constexpr uintptr_t Creator = 0x935d410;
         inline constexpr uintptr_t HeadColor = 0xa8;
         inline constexpr uintptr_t HeadColor3 = 0xac;
         inline constexpr uintptr_t LeftArmColor3 = 0xbc;
         inline constexpr uintptr_t RightLegColor3 = 0xec;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8921248;
         inline constexpr uintptr_t VTableRva = 0x754fcb0;
    }

    namespace BodyForce {
         inline constexpr uintptr_t BaseClassRva = 0x877b0b8;
         inline constexpr uintptr_t Creator = 0x92f57d0;
         inline constexpr uintptr_t Force = 0x270;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899ff18;
         inline constexpr uintptr_t VTableRva = 0x7631450;
    }

    namespace BodyGyro {
         inline constexpr uintptr_t BaseClassRva = 0x877b0b8;
         inline constexpr uintptr_t Creator = 0x92f5580;
         inline constexpr uintptr_t D = 0x2ac;
         inline constexpr uintptr_t P = 0x2b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899ffb8;
         inline constexpr uintptr_t VTableRva = 0x7633bb0;
    }

    namespace BodyMover {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x877b0b8;
         inline constexpr uintptr_t VTableRva = 0x76333f0;
    }

    namespace BodyPartDescription {
         inline constexpr uintptr_t AssetId = 0xc8;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x935d170;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8921e88;
         inline constexpr uintptr_t VTableRva = 0x7553f98;
    }

    namespace BodyPosition {
         inline constexpr uintptr_t BaseClassRva = 0x877b0b8;
         inline constexpr uintptr_t Creator = 0x92f50e0;
         inline constexpr uintptr_t D = 0x288;
         inline constexpr uintptr_t MaxForce = 0x270;
         inline constexpr uintptr_t P = 0x28c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0030;
         inline constexpr uintptr_t VTableRva = 0x7633ed0;
    }

    namespace BodyThrust {
         inline constexpr uintptr_t BaseClassRva = 0x877b0b8;
         inline constexpr uintptr_t Creator = 0x92f4e90;
         inline constexpr uintptr_t Location = 0x274;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a00b0;
         inline constexpr uintptr_t VTableRva = 0x76317c8;
    }

    namespace BodyVelocity {
         inline constexpr uintptr_t BaseClassRva = 0x877b0b8;
         inline constexpr uintptr_t Creator = 0x92f4c40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899fca0;
         inline constexpr uintptr_t VTableRva = 0x7634278;
         inline constexpr uintptr_t Velocity = 0x140;
    }

    namespace BoolValue {
         inline constexpr uintptr_t BaseClassRva = 0x8836330;
         inline constexpr uintptr_t Creator = 0x93451e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a6270;
         inline constexpr uintptr_t VTableRva = 0x764ed58;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace BoundFuncDescriptor {
         inline constexpr uintptr_t Function = 0xb0;
         inline constexpr uintptr_t Name = 0x8;
    }

    namespace BoxHandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x897f260;
         inline constexpr uintptr_t Creator = 0x9329bb0;
         inline constexpr uintptr_t DoubleSided = 0x1a0;
         inline constexpr uintptr_t Size = 0x198;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897ef00;
         inline constexpr uintptr_t VTableRva = 0x75cdcf8;
    }

    namespace BrickColorValue {
         inline constexpr uintptr_t BaseClassRva = 0x8836330;
         inline constexpr uintptr_t Creator = 0x9344f90;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a6188;
         inline constexpr uintptr_t VTableRva = 0x764e888;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace BrowserService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897c380;
         inline constexpr uintptr_t VTableRva = 0x75bf8a8;
    }

    namespace BubbleChatConfiguration {
         inline constexpr uintptr_t BackgroundColor3 = 0xd8;
         inline constexpr uintptr_t BackgroundTransparency = 0xc0;
         inline constexpr uintptr_t BaseClassRva = 0x88b3170;
         inline constexpr uintptr_t BubblesSpacing = 0x100;
         inline constexpr uintptr_t Creator = 0x935cf20;
         inline constexpr uintptr_t Enabled = 0x114;
         inline constexpr uintptr_t LocalPlayerStudsOffset = 0xe4;
         inline constexpr uintptr_t MaxDistance = 0x108;
         inline constexpr uintptr_t MinimizeDistance = 0x10c;
         inline constexpr uintptr_t TailVisible = 0x115;
         inline constexpr uintptr_t TextSize = 0xd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c3338;
         inline constexpr uintptr_t VTableRva = 0x767fc00;
         inline constexpr uintptr_t VerticalStudsOffset = 0x110;
    }

    namespace BubbleChatMessageProperties {
         inline constexpr uintptr_t BaseClassRva = 0x89c2f08;
         inline constexpr uintptr_t Creator = 0x935ccd0;
         inline constexpr uintptr_t TailVisible = 0x128;
         inline constexpr uintptr_t TextSize = 0x108;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c30f8;
         inline constexpr uintptr_t VTableRva = 0x767f4c8;
    }

    namespace ByteCode {
         inline constexpr uintptr_t Pointer = 0x18;
         inline constexpr uintptr_t Size = 0x28;
    }

    namespace CSGDictionaryService {
         inline constexpr uintptr_t BaseClassRva = 0x898fa70;
         inline constexpr uintptr_t Creator = 0x92fb6b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899b980;
         inline constexpr uintptr_t VTableRva = 0x761e7f0;
    }

    namespace CacheableContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88e8928;
         inline constexpr uintptr_t VTableRva = 0x751e3c0;
    }

    namespace CachedItem {
         inline constexpr uintptr_t FileMeshData = 0x28;
    }

    namespace Camera {
         inline constexpr uintptr_t BaseClassRva = 0x8774620;
         inline constexpr uintptr_t CFrame = 0xc0;
         inline constexpr uintptr_t CameraSubject = 0xb0;
         inline constexpr uintptr_t CameraType = 0x120;
         inline constexpr uintptr_t Creator = 0x93296b0;
         inline constexpr uintptr_t FieldOfView = 0x128;
         inline constexpr uintptr_t Focus = 0xf0;
         inline constexpr uintptr_t HeadScale = 0x130;
         inline constexpr uintptr_t ImagePlaneDepth = 0x71;
         inline constexpr uintptr_t NearPlaneZ = 0x138;
         inline constexpr uintptr_t Position = 0xe4;
         inline constexpr uintptr_t Rotation = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89804f0;
         inline constexpr uintptr_t VTableRva = 0x7608198;
         inline constexpr uintptr_t ViewStretch = 0x148;
    }

    namespace CanvasGroup {
         inline constexpr uintptr_t BaseClassRva = 0x89568e0;
         inline constexpr uintptr_t Creator = 0x92e5b10;
         inline constexpr uintptr_t GroupTransparency = 0x66c;
         inline constexpr uintptr_t ResolutionScale = 0x670;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8959c78;
         inline constexpr uintptr_t VTableRva = 0x75a4100;
    }

    namespace CaptureService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x92e5880;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8959b08;
         inline constexpr uintptr_t VTableRva = 0x75a3828;
    }

    namespace ChangeHistoryService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9328d70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897cd98;
         inline constexpr uintptr_t VTableRva = 0x75c2a40;
    }

    namespace ChannelTabsConfiguration {
         inline constexpr uintptr_t BackgroundTransparency = 0xa0;
         inline constexpr uintptr_t BaseClassRva = 0x88b3170;
         inline constexpr uintptr_t Creator = 0x935c5e0;
         inline constexpr uintptr_t HoverBackgroundColor3 = 0xcc;
         inline constexpr uintptr_t SelectedTabTextColor3 = 0xd8;
         inline constexpr uintptr_t TextColor3 = 0xe4;
         inline constexpr uintptr_t TextSize = 0xb0;
         inline constexpr uintptr_t TextStrokeTransparency = 0xb8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c3290;
         inline constexpr uintptr_t VTableRva = 0x7680d60;
    }

    namespace CharacterMesh {
         inline constexpr uintptr_t BaseClassRva = 0x8920148;
         inline constexpr uintptr_t BaseTextureId = 0xb0;
         inline constexpr uintptr_t BodyPart = 0x130;
         inline constexpr uintptr_t Creator = 0x935c140;
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t OverlayTextureId = 0x110;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8920120;
         inline constexpr uintptr_t VTableRva = 0x754ab50;
    }

    namespace Chat {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9328b20;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897c5a8;
         inline constexpr uintptr_t VTableRva = 0x75c0300;
    }

    namespace ChatInputBarConfiguration {
         inline constexpr uintptr_t AbsolutePosition = 0x110;
         inline constexpr uintptr_t AutocompleteEnabled = 0x124;
         inline constexpr uintptr_t BackgroundTransparency = 0xc0;
         inline constexpr uintptr_t BaseClassRva = 0x88b3170;
         inline constexpr uintptr_t Creator = 0x935be50;
         inline constexpr uintptr_t Enabled = 0x125;
         inline constexpr uintptr_t IsFocused = 0x126;
         inline constexpr uintptr_t TextSize = 0xd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c31e0;
         inline constexpr uintptr_t VTableRva = 0x767fec8;
    }

    namespace ChatWindowConfiguration {
         inline constexpr uintptr_t BackgroundTransparency = 0xa0;
         inline constexpr uintptr_t BaseClassRva = 0x88b3170;
         inline constexpr uintptr_t Creator = 0x935bc00;
         inline constexpr uintptr_t TextColor3 = 0xcc;
         inline constexpr uintptr_t TextSize = 0xb0;
         inline constexpr uintptr_t TextStrokeColor3 = 0xd8;
         inline constexpr uintptr_t TextStrokeTransparency = 0xb8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c3130;
         inline constexpr uintptr_t VTableRva = 0x7680af8;
    }

    namespace ChorusSoundEffect {
         inline constexpr uintptr_t BaseClassRva = 0x89add20;
         inline constexpr uintptr_t Creator = 0x9348c80;
         inline constexpr uintptr_t Depth = 0xe0;
         inline constexpr uintptr_t Mix = 0xe4;
         inline constexpr uintptr_t Rate = 0xe8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89add58;
         inline constexpr uintptr_t VTableRva = 0x7658850;
    }

    namespace ChunkEntry {
         inline constexpr uintptr_t Shape = 0x10;
         inline constexpr uintptr_t State = 0xc;
         inline constexpr uintptr_t X = 0x0;
         inline constexpr uintptr_t Y = 0x4;
         inline constexpr uintptr_t Z = 0x8;
    }

    namespace ChunkMeshShape {
         inline constexpr uintptr_t Indices = 0x38;
         inline constexpr uintptr_t TriangleCount = 0x40;
         inline constexpr uintptr_t VertexCount = 0x30;
         inline constexpr uintptr_t Vertices = 0x20;
    }

    namespace ClassDescriptor {
         inline constexpr uintptr_t FunctionDescriptors = 0xd0;
         inline constexpr uintptr_t Name = 0x8;
         inline constexpr uintptr_t PropertyCount = 0x48;
         inline constexpr uintptr_t PropertyStride = 0x10;
         inline constexpr uintptr_t PropertyTable = 0x40;
    }

    namespace ClickDetector {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92fd8c0;
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t MouseIcon = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899dad0;
         inline constexpr uintptr_t VTableRva = 0x7625ce8;
    }

    namespace ClientReplicator {
         inline constexpr uintptr_t BaseClassRva = 0x89b5ef0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b6700;
         inline constexpr uintptr_t VTableRva = 0x766de10;
    }

    namespace ClimbController {
         inline constexpr uintptr_t AccelerationTime = 0xc8;
         inline constexpr uintptr_t BalanceMaxTorque = 0xcc;
         inline constexpr uintptr_t BalanceSpeed = 0xd0;
         inline constexpr uintptr_t BaseClassRva = 0x87f3718;
         inline constexpr uintptr_t Creator = 0x92f47a0;
         inline constexpr uintptr_t MoveMaxForce = 0xd4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f6d80;
         inline constexpr uintptr_t VTableRva = 0x7477230;
    }

    namespace Closure {
         inline constexpr uintptr_t isC = 0x5;
    }

    namespace Clothing {
         inline constexpr uintptr_t BaseClassRva = 0x8920148;
         inline constexpr uintptr_t Color3 = 0x108;
         inline constexpr uintptr_t Template = 0xe8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8920f08;
         inline constexpr uintptr_t VTableRva = 0x754f770;
    }

    namespace CloudClientService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93fa3b0;
         inline constexpr uintptr_t IsCloudClient = 0xb8;
         inline constexpr uintptr_t IsRobloxRealityEnvironment = 0xb9;
         inline constexpr uintptr_t RobloxRealityFilterEnabled = 0xba;
         inline constexpr uintptr_t SessionTimeLimit = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c1d40;
         inline constexpr uintptr_t VTableRva = 0x767abe0;
    }

    namespace CloudLocalizationTable {
         inline constexpr uintptr_t BaseClassRva = 0x89060b8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8907188;
         inline constexpr uintptr_t VTableRva = 0x752c150;
    }

    namespace Clouds {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Cover = 0xa4;
         inline constexpr uintptr_t Creator = 0x93288d0;
         inline constexpr uintptr_t Density = 0xa8;
         inline constexpr uintptr_t Enabled = 0xac;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0fc8;
         inline constexpr uintptr_t VTableRva = 0x763ccc0;
    }

    namespace CollectionService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897d948;
         inline constexpr uintptr_t VTableRva = 0x75c3bd8;
    }

    namespace Color3Value {
         inline constexpr uintptr_t BaseClassRva = 0x8836330;
         inline constexpr uintptr_t Creator = 0x9344af0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a6098;
         inline constexpr uintptr_t VTableRva = 0x764dec8;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace ColorCorrectionEffect {
         inline constexpr uintptr_t BaseClassRva = 0x897e6b8;
         inline constexpr uintptr_t Brightness = 0xdc;
         inline constexpr uintptr_t ColorLutIntensity = 0xe0;
         inline constexpr uintptr_t Contrast = 0xe4;
         inline constexpr uintptr_t Creator = 0x92f9640;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Saturation = 0xe8;
         inline constexpr uintptr_t TintColor = 0xd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897e920;
         inline constexpr uintptr_t VTableRva = 0x75ca3d0;
    }

    namespace ColorGradingEffect {
         inline constexpr uintptr_t BaseClassRva = 0x897e6b8;
         inline constexpr uintptr_t Creator = 0x92f93f0;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t TonemapperPreset = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897e858;
         inline constexpr uintptr_t VTableRva = 0x75c9f00;
    }

    namespace CommerceService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x936d700;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88fd970;
         inline constexpr uintptr_t VTableRva = 0x7525c58;
    }

    namespace ComponentMap {
         inline constexpr uintptr_t ClassDescriptor = 0x18;
         inline constexpr uintptr_t Components = 0x38;
         inline constexpr uintptr_t Deque = 0x18;
         inline constexpr uintptr_t DequeChunks = 0x0;
         inline constexpr uintptr_t DequeCount = 0x18;
         inline constexpr uintptr_t EntryId = 0x8;
         inline constexpr uintptr_t EntryStride = 0x10;
         inline constexpr uintptr_t SmallEnd = 0x8;
         inline constexpr uintptr_t SmallStart = 0x0;
    }

    namespace CompressorSoundEffect {
         inline constexpr uintptr_t Attack = 0xf0;
         inline constexpr uintptr_t BaseClassRva = 0x89add20;
         inline constexpr uintptr_t Creator = 0x93489e0;
         inline constexpr uintptr_t GainMakeup = 0xf4;
         inline constexpr uintptr_t Ratio = 0xf8;
         inline constexpr uintptr_t Release = 0xfc;
         inline constexpr uintptr_t Threshold = 0x100;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89adb68;
         inline constexpr uintptr_t VTableRva = 0x7657988;
    }

    namespace ConeHandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x897f260;
         inline constexpr uintptr_t Creator = 0x9328420;
         inline constexpr uintptr_t DoubleSided = 0x19c;
         inline constexpr uintptr_t Radius = 0x194;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897ef30;
         inline constexpr uintptr_t VTableRva = 0x75ce0b0;
    }

    namespace Content {
         inline constexpr uintptr_t AssetId = 0x0;
         inline constexpr uintptr_t SourceType = 0x0;
    }

    namespace ContentId {
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t Scope = 0x0;
    }

    namespace ContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Preload = 0x124f910;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88ee060;
         inline constexpr uintptr_t VTableRva = 0x751dd98;
    }

    namespace ContextActionService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a7550;
         inline constexpr uintptr_t VTableRva = 0x7651b08;
    }

    namespace Controller {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897da88;
         inline constexpr uintptr_t VTableRva = 0x75c5360;
    }

    namespace ControllerBase {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3718;
         inline constexpr uintptr_t VTableRva = 0x7457f30;
    }

    namespace ControllerManager {
         inline constexpr uintptr_t BaseClassRva = 0x87f6d48;
         inline constexpr uintptr_t BaseTurnSpeed = 0x220;
         inline constexpr uintptr_t Creator = 0x92f3f70;
         inline constexpr uintptr_t FacingDirection = 0x1f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f6cc0;
         inline constexpr uintptr_t VTableRva = 0x7476a40;
    }

    namespace ControllerPartSensor {
         inline constexpr uintptr_t BaseClassRva = 0x87f6860;
         inline constexpr uintptr_t Creator = 0x92f3cd0;
         inline constexpr uintptr_t LadderSearchHeight = 0x28c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f6a50;
         inline constexpr uintptr_t VTableRva = 0x7476060;
    }

    namespace ControllerSensor {
         inline constexpr uintptr_t BaseClassRva = 0x87f3d58;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f6860;
         inline constexpr uintptr_t VTableRva = 0x74758c0;
    }

    namespace ControllerService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897dd08;
         inline constexpr uintptr_t VTableRva = 0x75c5870;
    }

    namespace CookiesService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8987f30;
         inline constexpr uintptr_t VTableRva = 0x75f66e0;
    }

    namespace CoreGui {
         inline constexpr uintptr_t BaseClassRva = 0x8958af0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8958ac0;
         inline constexpr uintptr_t VTableRva = 0x7598168;
    }

    namespace CorePackages {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8991ca0;
         inline constexpr uintptr_t VTableRva = 0x7612170;
    }

    namespace CoreScript {
         inline constexpr uintptr_t BaseClassRva = 0x89309d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89344d0;
         inline constexpr uintptr_t VTableRva = 0x756c928;
    }

    namespace Coroutine {
         inline constexpr uintptr_t Create = 0x2542de0;
         inline constexpr uintptr_t Finally = 0x2544ab0;
         inline constexpr uintptr_t IsYieldable = 0x2543690;
         inline constexpr uintptr_t Running = 0x2543620;
         inline constexpr uintptr_t Status = 0x2541a80;
         inline constexpr uintptr_t Wrap = 0x2543350;
         inline constexpr uintptr_t Yield = 0x25435c0;
    }

    namespace CreatorStoreService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9371630;
         inline constexpr uintptr_t TypeDescriptorRva = 0x890fc00;
         inline constexpr uintptr_t VTableRva = 0x7532988;
    }

    namespace CustomEvent {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9326b70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8991bf0;
         inline constexpr uintptr_t VTableRva = 0x7611ca0;
    }

    namespace CylinderHandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x897f260;
         inline constexpr uintptr_t Creator = 0x9326680;
         inline constexpr uintptr_t DoubleSided = 0x1a4;
         inline constexpr uintptr_t Height = 0x194;
         inline constexpr uintptr_t InnerRadius = 0x198;
         inline constexpr uintptr_t Radius = 0x19c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897f098;
         inline constexpr uintptr_t VTableRva = 0x75ce748;
    }

    namespace CylindricalConstraint {
         inline constexpr uintptr_t AngularLimitsEnabled = 0x1e8;
         inline constexpr uintptr_t AngularResponsiveness = 0x1bc;
         inline constexpr uintptr_t AngularRestitution = 0x1c0;
         inline constexpr uintptr_t AngularSpeed = 0x1c4;
         inline constexpr uintptr_t AngularVelocity = 0x1c8;
         inline constexpr uintptr_t BaseClassRva = 0x87f3c10;
         inline constexpr uintptr_t Creator = 0x92f35e0;
         inline constexpr uintptr_t InclinationAngle = 0x1cc;
         inline constexpr uintptr_t LowerAngle = 0x1d0;
         inline constexpr uintptr_t MotorMaxAngularAcceleration = 0x1d4;
         inline constexpr uintptr_t MotorMaxTorque = 0x1d8;
         inline constexpr uintptr_t RotationAxisVisible = 0x1e9;
         inline constexpr uintptr_t ServoMaxTorque = 0x1dc;
         inline constexpr uintptr_t TargetAngle = 0x1e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f6798;
         inline constexpr uintptr_t UpperAngle = 0x1e4;
         inline constexpr uintptr_t VTableRva = 0x7475240;
    }

    namespace DataModel {
         inline constexpr uintptr_t BaseClassRva = 0x89a7888;
         inline constexpr uintptr_t CreatorId = 0x198;
         inline constexpr uintptr_t GameId = 0x1a0;
         inline constexpr uintptr_t GameLoaded = 0x670;
         inline constexpr uintptr_t JobId = 0x108;
         inline constexpr uintptr_t PlaceId = 0x1a8;
         inline constexpr uintptr_t PlaceVersion = 0x1c4;
         inline constexpr uintptr_t PrimitiveCount = 0x410;
         inline constexpr uintptr_t ServerIP = 0x5d0;
         inline constexpr uintptr_t ToRenderView1 = 0x1e0;
         inline constexpr uintptr_t ToRenderView2 = 0x8;
         inline constexpr uintptr_t ToRenderView3 = 0x28;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8777840;
         inline constexpr uintptr_t VTableRva = 0x76523d0;
         inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace DataModelMesh {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88056d8;
         inline constexpr uintptr_t VTableRva = 0x7620b30;
    }

    namespace Debris {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t MaxItems = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897da60;
         inline constexpr uintptr_t VTableRva = 0x75c4498;
    }

    namespace Decal {
         inline constexpr uintptr_t BaseClassRva = 0x87f65d8;
         inline constexpr uintptr_t Color3 = 0x11c;
         inline constexpr uintptr_t Creator = 0x9325cd0;
         inline constexpr uintptr_t EmissiveMaskContent = 0xc8;
         inline constexpr uintptr_t MetalnessMapContent = 0x128;
         inline constexpr uintptr_t Specular = 0x274;
         inline constexpr uintptr_t TexturePackContent = 0x1e8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a05a0;
         inline constexpr uintptr_t VTableRva = 0x76371f0;
         inline constexpr uintptr_t ZIndex = 0x27c;
    }

    namespace DeferredAssetManagerService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9418630;
         inline constexpr uintptr_t JoiningPlaceId = 0xb0;
         inline constexpr uintptr_t JoiningUniverseId = 0xb8;
         inline constexpr uintptr_t PregameLoadingScreenOnly = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89cd8f8;
         inline constexpr uintptr_t VTableRva = 0x768a508;
    }

    namespace DepthOfFieldEffect {
         inline constexpr uintptr_t BaseClassRva = 0x897e6b8;
         inline constexpr uintptr_t Creator = 0x92f91a0;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t FarIntensity = 0xa0;
         inline constexpr uintptr_t FocusDistance = 0xa4;
         inline constexpr uintptr_t InFocusRadius = 0xa8;
         inline constexpr uintptr_t NearIntensity = 0xac;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897e798;
         inline constexpr uintptr_t VTableRva = 0x75c9c98;
    }

    namespace Descriptor {
         inline constexpr uintptr_t Invoke = 0xb0;
         inline constexpr uintptr_t Name = 0x8;
         inline constexpr uintptr_t Owner = 0x30;
         inline constexpr uintptr_t SelfAdjust = 0xb8;
    }

    namespace DeviceD3D11 {
         inline constexpr uintptr_t Context = 0x1a0;
         inline constexpr uintptr_t ContextObj = 0x1f0;
         inline constexpr uintptr_t ContextPtr = 0x1a0;
         inline constexpr uintptr_t DevicePtr = 0x198;
         inline constexpr uintptr_t SwapChainPtr = 0x80;
         inline constexpr uintptr_t VTableRva = 0x75b2850;
    }

    namespace Dialog {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9325370;
         inline constexpr uintptr_t GoodbyeChoiceActive = 0xf8;
         inline constexpr uintptr_t TriggerOffset = 0xd8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8987b88;
         inline constexpr uintptr_t VTableRva = 0x75f5160;
    }

    namespace DialogChoice {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x93255e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8987bb0;
         inline constexpr uintptr_t VTableRva = 0x75f5898;
    }

    namespace DistortionSoundEffect {
         inline constexpr uintptr_t BaseClassRva = 0x89add20;
         inline constexpr uintptr_t Creator = 0x9348540;
         inline constexpr uintptr_t Level = 0xe0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89adc18;
         inline constexpr uintptr_t VTableRva = 0x7658c08;
    }

    namespace DoubleConstrainedValue {
         inline constexpr uintptr_t BaseClassRva = 0x8836330;
         inline constexpr uintptr_t Creator = 0x93448a0;
         inline constexpr uintptr_t MaxValue = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a6060;
         inline constexpr uintptr_t VTableRva = 0x764d9c0;
    }

    namespace DragDetector {
         inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
         inline constexpr uintptr_t ApplyAtCenterOfMass = 0x298;
         inline constexpr uintptr_t BaseClassRva = 0x899dad0;
         inline constexpr uintptr_t Creator = 0x9324e70;
         inline constexpr uintptr_t CursorIcon = 0xb0;
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t MaxDragAngle = 0x270;
         inline constexpr uintptr_t MaxDragTranslation = 0x234;
         inline constexpr uintptr_t MaxForce = 0x274;
         inline constexpr uintptr_t MaxTorque = 0x278;
         inline constexpr uintptr_t MinDragAngle = 0x27c;
         inline constexpr uintptr_t MinDragTranslation = 0x240;
         inline constexpr uintptr_t ReferenceInstance = 0x1b8;
         inline constexpr uintptr_t Responsiveness = 0x288;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b4b00;
         inline constexpr uintptr_t VTableRva = 0x766b0b0;
    }

    namespace EchoSoundEffect {
         inline constexpr uintptr_t BaseClassRva = 0x89add20;
         inline constexpr uintptr_t Creator = 0x93482f0;
         inline constexpr uintptr_t Delay = 0xe0;
         inline constexpr uintptr_t DryLevel = 0xe4;
         inline constexpr uintptr_t Feedback = 0xe8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89ada18;
         inline constexpr uintptr_t VTableRva = 0x7658f00;
         inline constexpr uintptr_t WetLevel = 0xec;
    }

    namespace EditableService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93249d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897ded8;
         inline constexpr uintptr_t VTableRva = 0x75c63e0;
    }

    namespace EqualizerSoundEffect {
         inline constexpr uintptr_t BaseClassRva = 0x89add20;
         inline constexpr uintptr_t Creator = 0x93480a0;
         inline constexpr uintptr_t HighGain = 0xe0;
         inline constexpr uintptr_t LowGain = 0xe4;
         inline constexpr uintptr_t MidGain = 0xe8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89adab8;
         inline constexpr uintptr_t VTableRva = 0x7657f28;
    }

    namespace EventIngestService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x936bcc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88eb170;
         inline constexpr uintptr_t VTableRva = 0x751c910;
    }

    namespace ExperienceAuthService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9324530;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8877c30;
         inline constexpr uintptr_t VTableRva = 0x74ccb60;
    }

    namespace ExperienceNotificationService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9324090;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8876b10;
         inline constexpr uintptr_t VTableRva = 0x74cbd38;
    }

    namespace ExperienceService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93e4d00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89ab618;
         inline constexpr uintptr_t VTableRva = 0x76555d8;
    }

    namespace ExperienceStateCaptureService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x92f7800;
         inline constexpr uintptr_t HiddenSelectionEnabled = 0xad;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fb4d8;
         inline constexpr uintptr_t VTableRva = 0x747dd90;
    }

    namespace FFlagList {
         inline constexpr uintptr_t Head = 0x8;
         inline constexpr uintptr_t NodeName = 0x10;
         inline constexpr uintptr_t NodeValue = 0x30;
         inline constexpr uintptr_t Pointer = 0x8b03ad8;
         inline constexpr uintptr_t ValueOffset = 0x20;
    }

    namespace FaceAnimatorService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9359fb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8921cc8;
         inline constexpr uintptr_t VTableRva = 0x75530d8;
    }

    namespace FaceControls {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t ChinRaiser = 0xc8;
         inline constexpr uintptr_t ChinRaiserUpperLip = 0xcc;
         inline constexpr uintptr_t Corrugator = 0xd0;
         inline constexpr uintptr_t Creator = 0x9359d60;
         inline constexpr uintptr_t EyesLookDown = 0xd4;
         inline constexpr uintptr_t EyesLookLeft = 0xd8;
         inline constexpr uintptr_t EyesLookRight = 0xdc;
         inline constexpr uintptr_t EyesLookUp = 0xe0;
         inline constexpr uintptr_t InternalOverrideFACSData = 0xa0;
         inline constexpr uintptr_t JawDrop = 0xec;
         inline constexpr uintptr_t LeftBrowLowerer = 0xf8;
         inline constexpr uintptr_t LeftCheekRaiser = 0x100;
         inline constexpr uintptr_t LeftEyeClosed = 0x108;
         inline constexpr uintptr_t LeftEyeUpperLidRaiser = 0x10c;
         inline constexpr uintptr_t LeftInnerBrowRaiser = 0x110;
         inline constexpr uintptr_t LeftLipCornerDown = 0x114;
         inline constexpr uintptr_t LeftLipCornerPuller = 0x118;
         inline constexpr uintptr_t LeftLipStretcher = 0x11c;
         inline constexpr uintptr_t LeftLowerLipDepressor = 0x120;
         inline constexpr uintptr_t LeftNoseWrinkler = 0x124;
         inline constexpr uintptr_t LeftOuterBrowRaiser = 0x128;
         inline constexpr uintptr_t LeftUpperLipRaiser = 0x12c;
         inline constexpr uintptr_t LipsTogether = 0x134;
         inline constexpr uintptr_t LowerLipSuck = 0x138;
         inline constexpr uintptr_t MouthLeft = 0x13c;
         inline constexpr uintptr_t MouthRight = 0x140;
         inline constexpr uintptr_t Pucker = 0x144;
         inline constexpr uintptr_t RightBrowLowerer = 0x148;
         inline constexpr uintptr_t RightCheekPuff = 0x14c;
         inline constexpr uintptr_t RightCheekRaiser = 0x150;
         inline constexpr uintptr_t RightDimpler = 0x154;
         inline constexpr uintptr_t RightEyeClosed = 0x158;
         inline constexpr uintptr_t RightEyeUpperLidRaiser = 0x15c;
         inline constexpr uintptr_t RightLipCornerDown = 0x164;
         inline constexpr uintptr_t RightNoseWrinkler = 0x174;
         inline constexpr uintptr_t TongueDown = 0x180;
         inline constexpr uintptr_t TongueUp = 0x188;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8921b50;
         inline constexpr uintptr_t VTableRva = 0x7552668;
    }

    namespace FaceInstance {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f65d8;
         inline constexpr uintptr_t VTableRva = 0x7474450;
    }

    namespace FacialAgeEstimationService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9359b10;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89899f8;
         inline constexpr uintptr_t VTableRva = 0x75fd750;
    }

    namespace FakeDataModel {
         inline constexpr uintptr_t Pointer = 0x940edf8;
         inline constexpr uintptr_t RealDataModel = 0x1f8;
    }

    namespace FastCluster {
         inline constexpr uintptr_t BindingSubobject = 0x90;
         inline constexpr uintptr_t EntityBeginVote = 0x48;
         inline constexpr uintptr_t EntityEndVote = 0x50;
         inline constexpr uintptr_t VTableRva = 0x7617598;
         inline constexpr uintptr_t VTableRvaSub = 0x7617458;
    }

    namespace FastClusterBinding {
         inline constexpr uintptr_t Owner = 0x60;
    }

    namespace FastClusterEntity {
         inline constexpr uintptr_t AlphaByte = 0x14;
         inline constexpr uintptr_t BBoxMaxX = 0xa4;
         inline constexpr uintptr_t BBoxMaxY = 0xa8;
         inline constexpr uintptr_t BBoxMaxZ = 0xac;
         inline constexpr uintptr_t BBoxMinX = 0x98;
         inline constexpr uintptr_t BBoxMinY = 0x9c;
         inline constexpr uintptr_t BBoxMinZ = 0xa0;
         inline constexpr uintptr_t ContextPtr = 0x8;
         inline constexpr uintptr_t DecalMaterialPtr = 0x48;
         inline constexpr uintptr_t EntityVTableVote = 0x76184c0;
         inline constexpr uintptr_t MaterialControlBlock = 0x28;
         inline constexpr uintptr_t MaterialPtr = 0x20;
         inline constexpr uintptr_t MeshVTableRva = 0x7618508;
         inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
         inline constexpr uintptr_t PrimitivePtr = 0x8;
         inline constexpr uintptr_t RenderQueueId = 0x10;
         inline constexpr uintptr_t Stride = 0x140;
         inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
         inline constexpr uintptr_t VTableRva = 0x76184c0;
         inline constexpr uintptr_t VertexBuffer = 0x50;
    }

    namespace FastClusterMeshGenerator {
         inline constexpr uintptr_t VTableRva = 0x7618508;
    }

    namespace FeatureMatchingTable {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92d5c00;
         inline constexpr uintptr_t Data = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891bf78;
         inline constexpr uintptr_t VTableRva = 0x7540ea0;
    }

    namespace FeatureRestrictionManager {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9323e40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8987658;
         inline constexpr uintptr_t VTableRva = 0x75f4018;
    }

    namespace FileMesh {
         inline constexpr uintptr_t BaseClassRva = 0x88056d8;
         inline constexpr uintptr_t Creator = 0x92fad60;
         inline constexpr uintptr_t MeshContent = 0xd0;
         inline constexpr uintptr_t TextureContent = 0x100;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899bdd8;
         inline constexpr uintptr_t VTableRva = 0x7620650;
    }

    namespace FileMeshData {
         inline constexpr uintptr_t AABBMax = 0x18c;
         inline constexpr uintptr_t AABBMin = 0x180;
         inline constexpr uintptr_t Faces = 0x30;
         inline constexpr uintptr_t FacesEnd = 0x38;
         inline constexpr uintptr_t Vertices = 0x0;
         inline constexpr uintptr_t VerticesEnd = 0x8;
    }

    namespace Fire {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Creator = 0x9323bf0;
         inline constexpr uintptr_t Enabled = 0xc8;
         inline constexpr uintptr_t Heat = 0xc0;
         inline constexpr uintptr_t LocalTransparencyModifier = 0xb8;
         inline constexpr uintptr_t Size = 0xc4;
         inline constexpr uintptr_t TimeScale = 0xbc;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0f60;
         inline constexpr uintptr_t VTableRva = 0x763ca30;
    }

    namespace FlangeSoundEffect {
         inline constexpr uintptr_t BaseClassRva = 0x89add20;
         inline constexpr uintptr_t Creator = 0x9347e50;
         inline constexpr uintptr_t Depth = 0xe0;
         inline constexpr uintptr_t Mix = 0xe4;
         inline constexpr uintptr_t Rate = 0xe8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89adf98;
         inline constexpr uintptr_t VTableRva = 0x7659178;
    }

    namespace FloorWire {
         inline constexpr uintptr_t BaseClassRva = 0x89598b8;
         inline constexpr uintptr_t Creator = 0x9323250;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0d98;
         inline constexpr uintptr_t VTableRva = 0x763ae30;
         inline constexpr uintptr_t Velocity = 0x138;
    }

    namespace FlyweightService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9323000;
         inline constexpr uintptr_t TypeDescriptorRva = 0x898fa70;
         inline constexpr uintptr_t VTableRva = 0x760a918;
    }

    namespace Folder {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9322db0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897c400;
         inline constexpr uintptr_t VTableRva = 0x75bfd88;
    }

    namespace ForceField {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92f2260;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f61a0;
         inline constexpr uintptr_t VTableRva = 0x7472200;
    }

    namespace FormFactorPart {
         inline constexpr uintptr_t BaseClassRva = 0x87f2f28;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f39e0;
         inline constexpr uintptr_t VTableRva = 0x7468828;
    }

    namespace Frame {
         inline constexpr uintptr_t BaseClassRva = 0x89568e0;
         inline constexpr uintptr_t Creator = 0x92e5380;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89598e0;
         inline constexpr uintptr_t VTableRva = 0x75a2658;
    }

    namespace FriendService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9322470;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897f368;
         inline constexpr uintptr_t VTableRva = 0x75cfe08;
    }

    namespace FunctionDescriptor {
         inline constexpr uintptr_t Function = 0xb0;
    }

    namespace FunctionalTest {
         inline constexpr uintptr_t AllowSleep = 0xc0;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9322220;
         inline constexpr uintptr_t HasMigratedSettingsToTestService = 0xc1;
         inline constexpr uintptr_t Timeout = 0xb8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88732b0;
         inline constexpr uintptr_t VTableRva = 0x74c8bb0;
    }

    namespace Functions {
         inline constexpr uintptr_t Attachment_SetCFrame = 0xa6d3f0;
         inline constexpr uintptr_t BasePart_SetMassless = 0xa58710;
         inline constexpr uintptr_t BasePart_SetSize = 0xa598f0;
         inline constexpr uintptr_t BasePart_SetTransparency = 0xa58110;
         inline constexpr uintptr_t BaseScript_SetEnabled = 0x1061330;
         inline constexpr uintptr_t CharacterMesh_SetBaseTextureId = 0x10554f0;
         inline constexpr uintptr_t CharacterMesh_SetBodyPart = 0x10556a0;
         inline constexpr uintptr_t CharacterMesh_SetMeshId = 0x1055030;
         inline constexpr uintptr_t CharacterMesh_SetOverlayTextureId = 0x1054b70;
         inline constexpr uintptr_t Clone = 0x1541fb0;
         inline constexpr uintptr_t DataModelMesh_SetOffset = 0xbe3850;
         inline constexpr uintptr_t DataModelMesh_SetScale = 0xbe3990;
         inline constexpr uintptr_t Destroy = 0x1541fd0;
         inline constexpr uintptr_t FileMesh_SetMeshContent = 0xbd4e40;
         inline constexpr uintptr_t FileMesh_SetMeshId = 0xbd4d30;
         inline constexpr uintptr_t FileMesh_SetTextureContent = 0xbd5310;
         inline constexpr uintptr_t FileMesh_SetTextureId = 0xbd5200;
         inline constexpr uintptr_t Fire_SetColor = 0xe44fd0;
         inline constexpr uintptr_t Fire_SetEnabled = 0xe45870;
         inline constexpr uintptr_t Fire_SetHeat = 0xe45110;
         inline constexpr uintptr_t Fire_SetSize = 0xe452b0;
         inline constexpr uintptr_t GlobalCollectGarbage = 0x21a2300;
         inline constexpr uintptr_t GlobalDelay = 0x21a2bd0;
         inline constexpr uintptr_t GlobalElapsedTime = 0x21a32f0;
         inline constexpr uintptr_t GlobalGetFenv = 0x21a69e0;
         inline constexpr uintptr_t GlobalLoadstring = 0x21a3370;
         inline constexpr uintptr_t GlobalPluginManager = 0x21a3a40;
         inline constexpr uintptr_t GlobalPrint = 0x21a3f60;
         inline constexpr uintptr_t GlobalPrintIdentity = 0x21a3f80;
         inline constexpr uintptr_t GlobalRequire = 0x21a4080;
         inline constexpr uintptr_t GlobalSetFenv = 0x21a6b20;
         inline constexpr uintptr_t GlobalSettings = 0x21a4650;
         inline constexpr uintptr_t GlobalSpawn = 0x21a4b30;
         inline constexpr uintptr_t GlobalStats = 0x21a5230;
         inline constexpr uintptr_t GlobalTick = 0x21a57a0;
         inline constexpr uintptr_t GlobalTime = 0x21a5820;
         inline constexpr uintptr_t GlobalUserSettings = 0x21a5a70;
         inline constexpr uintptr_t GlobalVersion = 0x21a5ee0;
         inline constexpr uintptr_t GlobalWait = 0x21a5fd0;
         inline constexpr uintptr_t GlobalWarn = 0x21a61a0;
         inline constexpr uintptr_t Instance_SetName = 0x334fdb0;
         inline constexpr uintptr_t Instance_SetParent = 0x3350e00;
         inline constexpr uintptr_t MeshPart_SetMeshContent = 0xa2ff70;
         inline constexpr uintptr_t MeshPart_SetMeshId = 0xa2fe60;
         inline constexpr uintptr_t MeshPart_SetTextureContent = 0xa304e0;
         inline constexpr uintptr_t MeshPart_SetTextureID = 0xa303d0;
         inline constexpr uintptr_t Pants_SetPantsTemplate = 0x1004910;
         inline constexpr uintptr_t Print = 0x25119c0;
         inline constexpr uintptr_t PrintIdentity = 0x21a3f80;
         inline constexpr uintptr_t ScriptContextResume = 0x20ea0b0;
         inline constexpr uintptr_t Script_SetSource = 0xfdd590;
         inline constexpr uintptr_t Shapecast = 0xa81ed0;
         inline constexpr uintptr_t Shirt_SetShirtTemplate = 0xfd9e40;
         inline constexpr uintptr_t WeldConstraint_SetPart0 = 0x9ea720;
         inline constexpr uintptr_t WeldConstraint_SetPart1 = 0x9eace0;
    }

    namespace GamePassService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x936d4b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88fd880;
         inline constexpr uintptr_t VTableRva = 0x7525658;
    }

    namespace GamepadService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x92fd410;
         inline constexpr uintptr_t GamepadCursorEnabled = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899d328;
         inline constexpr uintptr_t VTableRva = 0x7623950;
    }

    namespace GenerationService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93591d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c2030;
         inline constexpr uintptr_t VTableRva = 0x767be58;
    }

    namespace GenericChallengeService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9321b30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89870b8;
         inline constexpr uintptr_t VTableRva = 0x75f1628;
    }

    namespace GeometryD3D11 {
         inline constexpr uintptr_t VTableRva = 0x75b3058;
    }

    namespace GetHit {
         inline constexpr uintptr_t FallbackOriginalGetterRva = 0xbfa470;
         inline constexpr uintptr_t GetImplPtrRva = 0x8b06a38;
         inline constexpr uintptr_t GetImplPtrRva2 = 0x8b07548;
    }

    namespace Glue {
         inline constexpr uintptr_t BaseClassRva = 0x87f5da8;
         inline constexpr uintptr_t Creator = 0x92f1db0;
         inline constexpr uintptr_t F0 = 0x178;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f5e50;
         inline constexpr uintptr_t VTableRva = 0x746eb88;
    }

    namespace GroundController {
         inline constexpr uintptr_t AccelerationLean = 0xc8;
         inline constexpr uintptr_t AccelerationTime = 0xcc;
         inline constexpr uintptr_t BalanceMaxTorque = 0xd0;
         inline constexpr uintptr_t BalanceSpeed = 0xd4;
         inline constexpr uintptr_t BaseClassRva = 0x87f3718;
         inline constexpr uintptr_t Creator = 0x92f1b60;
         inline constexpr uintptr_t DecelerationTime = 0xd8;
         inline constexpr uintptr_t Friction = 0xdc;
         inline constexpr uintptr_t FrictionWeight = 0xe0;
         inline constexpr uintptr_t GroundOffset = 0xe4;
         inline constexpr uintptr_t StandForce = 0xe8;
         inline constexpr uintptr_t StandSpeed = 0xec;
         inline constexpr uintptr_t TurnSpeedFactor = 0xf0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f6120;
         inline constexpr uintptr_t VTableRva = 0x7471cf0;
    }

    namespace GroupService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93211c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8986e88;
         inline constexpr uintptr_t VTableRva = 0x75f0cb8;
    }

    namespace GuiBase {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87c5cd8;
         inline constexpr uintptr_t VTableRva = 0x759be70;
    }

    namespace GuiBase2D {
         inline constexpr uintptr_t AbsolutePosition = 0xf4;
         inline constexpr uintptr_t AbsoluteRotation = 0xd0;
         inline constexpr uintptr_t AbsoluteSize = 0xfc;
    }

    namespace GuiBase2d {
         inline constexpr uintptr_t BaseClassRva = 0x87c5cd8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88e55d8;
         inline constexpr uintptr_t VTableRva = 0x7588528;
    }

    namespace GuiBase3d {
         inline constexpr uintptr_t BaseClassRva = 0x87c5cd8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89598b8;
         inline constexpr uintptr_t VTableRva = 0x75a1840;
    }

    namespace GuiButton {
         inline constexpr uintptr_t BaseClassRva = 0x89568e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8958790;
         inline constexpr uintptr_t VTableRva = 0x75a0cb8;
    }

    namespace GuiLabel {
         inline constexpr uintptr_t BaseClassRva = 0x89568e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8956a80;
         inline constexpr uintptr_t VTableRva = 0x758de40;
    }

    namespace GuiObject {
         inline constexpr uintptr_t Active = 0x340;
         inline constexpr uintptr_t AnchorPoint = 0x2f0;
         inline constexpr uintptr_t AutomaticSize = 0x2f8;
         inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
         inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
         inline constexpr uintptr_t BaseClassRva = 0x88e55d8;
         inline constexpr uintptr_t BorderColor3 = 0x2e4;
         inline constexpr uintptr_t BorderMode = 0x300;
         inline constexpr uintptr_t BorderSizePixel = 0x304;
         inline constexpr uintptr_t ClipsDescendants = 0x341;
         inline constexpr uintptr_t GuiState = 0x310;
         inline constexpr uintptr_t Image = 0x670;
         inline constexpr uintptr_t ImageRectOffset = 0x7c4;
         inline constexpr uintptr_t Interactable = 0x343;
         inline constexpr uintptr_t LayoutOrder = 0x314;
         inline constexpr uintptr_t Position = 0x2a8;
         inline constexpr uintptr_t RichText = 0xb25;
         inline constexpr uintptr_t Rotation = 0xd0;
         inline constexpr uintptr_t ScreenGui_Enabled = 0x260;
         inline constexpr uintptr_t Selectable = 0x344;
         inline constexpr uintptr_t SelectionOrder = 0x330;
         inline constexpr uintptr_t Size = 0x2c8;
         inline constexpr uintptr_t SizeConstraint = 0x338;
         inline constexpr uintptr_t Text = 0xab8;
         inline constexpr uintptr_t TextColor3 = 0xae8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89568e0;
         inline constexpr uintptr_t VTableRva = 0x758d680;
         inline constexpr uintptr_t Visible = 0x345;
         inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace GuiService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t CoreUISafeAreaInsetBottomRight = 0x100;
         inline constexpr uintptr_t CoreUISafeAreaInsetTopLeft = 0x108;
         inline constexpr uintptr_t FullscreenViewport = 0xd0;
         inline constexpr uintptr_t GuiNavigationEnabled = 0x134;
         inline constexpr uintptr_t HardwareSafeAreaInsetBottomRight = 0x110;
         inline constexpr uintptr_t HardwareSafeAreaInsetTopLeft = 0x118;
         inline constexpr uintptr_t MenuIsOpen = 0x135;
         inline constexpr uintptr_t ScreenContextRawScreenScale = 0x12c;
         inline constexpr uintptr_t ScreenContextTopbarInset = 0xe0;
         inline constexpr uintptr_t TouchControlsEnabled = 0x136;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8955fa0;
         inline constexpr uintptr_t VTableRva = 0x7587e20;
         inline constexpr uintptr_t ViewportSizeInMM = 0x120;
    }

    namespace GuidRegistryService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8989930;
         inline constexpr uintptr_t VTableRva = 0x75fd4e0;
    }

    namespace HSRDataContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x88e8928;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8921708;
         inline constexpr uintptr_t VTableRva = 0x7551490;
    }

    namespace HandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x897ee70;
         inline constexpr uintptr_t CFrame = 0x100;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897f260;
         inline constexpr uintptr_t VTableRva = 0x75cba98;
    }

    namespace Handles {
         inline constexpr uintptr_t BaseClassRva = 0x8986c70;
         inline constexpr uintptr_t Creator = 0x9320a80;
         inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x10c;
         inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x110;
         inline constexpr uintptr_t MouseDragConnectionCount = 0x114;
         inline constexpr uintptr_t MouseEnterConnectionCount = 0x118;
         inline constexpr uintptr_t MouseLeaveConnectionCount = 0x11c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8986d70;
         inline constexpr uintptr_t VTableRva = 0x75f05a0;
    }

    namespace HandlesBase {
         inline constexpr uintptr_t BaseClassRva = 0x89815b8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8986c70;
         inline constexpr uintptr_t VTableRva = 0x7603460;
    }

    namespace HapticEffect {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92f8f50;
         inline constexpr uintptr_t Looped = 0xd4;
         inline constexpr uintptr_t Radius = 0xcc;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899d7e8;
         inline constexpr uintptr_t VTableRva = 0x7624658;
    }

    namespace HapticService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9320830;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899dc90;
         inline constexpr uintptr_t VTableRva = 0x7626d00;
    }

    namespace HarmonyService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93205e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8986988;
         inline constexpr uintptr_t VTableRva = 0x75f0248;
    }

    namespace HeapProfilerService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9358d20;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89341c0;
         inline constexpr uintptr_t VTableRva = 0x756af78;
    }

    namespace HeatmapService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x931fef0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899a298;
         inline constexpr uintptr_t VTableRva = 0x761ab30;
    }

    namespace HiddenSurfaceRemovalAsset {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9358ad0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88c7768;
         inline constexpr uintptr_t VTableRva = 0x7501500;
    }

    namespace Highlight {
         inline constexpr uintptr_t Adornee = 0xa0;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x931fa00;
         inline constexpr uintptr_t DepthMode = 0xc8;
         inline constexpr uintptr_t Enabled = 0xdc;
         inline constexpr uintptr_t FillColor = 0xb0;
         inline constexpr uintptr_t FillTransparency = 0xcc;
         inline constexpr uintptr_t LineThickness = 0xd0;
         inline constexpr uintptr_t OutlineColor = 0xbc;
         inline constexpr uintptr_t OutlineTransparency = 0xd4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a06c0;
         inline constexpr uintptr_t VTableRva = 0x7638078;
    }

    namespace HingeConstraint {
         inline constexpr uintptr_t AngularResponsiveness = 0x15c;
         inline constexpr uintptr_t AngularSpeed = 0x160;
         inline constexpr uintptr_t AngularVelocity = 0x164;
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Creator = 0x92f1910;
         inline constexpr uintptr_t LimitsEnabled = 0x188;
         inline constexpr uintptr_t LowerAngle = 0x168;
         inline constexpr uintptr_t MotorMaxAcceleration = 0x16c;
         inline constexpr uintptr_t MotorMaxTorque = 0x170;
         inline constexpr uintptr_t Radius = 0x174;
         inline constexpr uintptr_t Restitution = 0x178;
         inline constexpr uintptr_t ServoMaxTorque = 0x17c;
         inline constexpr uintptr_t SoftlockServoUponReachingTarget = 0x189;
         inline constexpr uintptr_t TargetAngle = 0x180;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f6088;
         inline constexpr uintptr_t UpperAngle = 0x184;
         inline constexpr uintptr_t VTableRva = 0x7471530;
    }

    namespace HopperBin {
         inline constexpr uintptr_t Active = 0x464;
         inline constexpr uintptr_t BaseClassRva = 0x8888448;
         inline constexpr uintptr_t Creator = 0x931f560;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0190;
         inline constexpr uintptr_t VTableRva = 0x7634ec8;
    }

    namespace HttpRbxApiService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x931f0b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899e4f0;
         inline constexpr uintptr_t VTableRva = 0x7629710;
    }

    namespace HttpService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x931ec10;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899e380;
         inline constexpr uintptr_t VTableRva = 0x7628a98;
    }

    namespace Humanoid {
         inline constexpr uintptr_t AutoJumpEnabled = 0x1cc;
         inline constexpr uintptr_t AutoRotate = 0x1cd;
         inline constexpr uintptr_t AutomaticScalingEnabled = 0x1ce;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t BodyPartsCollidableOnDeath = 0x1cf;
         inline constexpr uintptr_t BreakJointsOnDeath = 0x1d0;
         inline constexpr uintptr_t CameraMaxDistance = 0x164;
         inline constexpr uintptr_t CameraOffset = 0x110;
         inline constexpr uintptr_t Creator = 0x9358380;
         inline constexpr uintptr_t DisplayDistanceType = 0x174;
         inline constexpr uintptr_t DisplayName = 0xa0;
         inline constexpr uintptr_t EvaluateStateMachine = 0x1d1;
         inline constexpr uintptr_t FinishedState = 0x1d2;
         inline constexpr uintptr_t FloorMaterial = 0x178;
         inline constexpr uintptr_t Health = 0x184;
         inline constexpr uintptr_t HealthDisplayDistance = 0x17c;
         inline constexpr uintptr_t HealthDisplayType = 0x180;
         inline constexpr uintptr_t HipHeight = 0x188;
         inline constexpr uintptr_t HumanoidRootPart = 0x460;
         inline constexpr uintptr_t HumanoidState = 0x8a8;
         inline constexpr uintptr_t HumanoidStateID = 0x20;
         inline constexpr uintptr_t InternalAvatarRulesRootPartSize = 0x11c;
         inline constexpr uintptr_t InternalAvatarRulesRootPartSizeScalesWithBody = 0x1d3;
         inline constexpr uintptr_t InternalBodyScale = 0x128;
         inline constexpr uintptr_t InternalOriginalHipHeight = 0x194;
         inline constexpr uintptr_t IsWalking = 0xa3e;
         inline constexpr uintptr_t Jump = 0x1d4;
         inline constexpr uintptr_t JumpHeight = 0x198;
         inline constexpr uintptr_t JumpPower = 0x19c;
         inline constexpr uintptr_t MaxHealth = 0x1a0;
         inline constexpr uintptr_t MaxSlopeAngle = 0x1a4;
         inline constexpr uintptr_t MoveDirection = 0x134;
         inline constexpr uintptr_t MoveToPart = 0x100;
         inline constexpr uintptr_t MoveToPoint = 0x158;
         inline constexpr uintptr_t NameDisplayDistance = 0x1a8;
         inline constexpr uintptr_t NameOcclusion = 0x1ac;
         inline constexpr uintptr_t PlatformStand = 0x1d5;
         inline constexpr uintptr_t PlatformStatePointer = 0x8a8;
         inline constexpr uintptr_t RequiresNeck = 0x1d6;
         inline constexpr uintptr_t RigType = 0x1b8;
         inline constexpr uintptr_t SeatPart = 0xf0;
         inline constexpr uintptr_t Sit = 0x1d7;
         inline constexpr uintptr_t Strafe = 0x1d8;
         inline constexpr uintptr_t TargetPoint = 0x140;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891e748;
         inline constexpr uintptr_t UseJumpPower = 0x1d9;
         inline constexpr uintptr_t VTableRva = 0x7546b00;
         inline constexpr uintptr_t WalkDirection = 0x14c;
         inline constexpr uintptr_t WalkTimer = 0x3e8;
         inline constexpr uintptr_t WalkToPoint = 0x158;
         inline constexpr uintptr_t Walkspeed = 0x1c8;
         inline constexpr uintptr_t WalkspeedCheck = 0x39c;
    }

    namespace HumanoidController {
         inline constexpr uintptr_t BaseClassRva = 0x897da88;
         inline constexpr uintptr_t Creator = 0x931e9c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897db88;
         inline constexpr uintptr_t VTableRva = 0x75c55e0;
    }

    namespace HumanoidDescription {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t BodyTypeScale = 0x120;
         inline constexpr uintptr_t ClimbAnimation = 0xc0;
         inline constexpr uintptr_t Creator = 0x9358620;
         inline constexpr uintptr_t DepthScale = 0x124;
         inline constexpr uintptr_t Face = 0xc8;
         inline constexpr uintptr_t FallAnimation = 0xd0;
         inline constexpr uintptr_t GraphicTShirt = 0xd8;
         inline constexpr uintptr_t HeadScale = 0x128;
         inline constexpr uintptr_t HeightScale = 0x12c;
         inline constexpr uintptr_t IdleAnimation = 0xe0;
         inline constexpr uintptr_t JumpAnimation = 0xe8;
         inline constexpr uintptr_t MoodAnimation = 0xf0;
         inline constexpr uintptr_t NumberEmotesLoaded = 0x130;
         inline constexpr uintptr_t Pants = 0xf8;
         inline constexpr uintptr_t ProportionScale = 0x134;
         inline constexpr uintptr_t RunAnimation = 0x100;
         inline constexpr uintptr_t Shirt = 0x108;
         inline constexpr uintptr_t SwimAnimation = 0x110;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891ef20;
         inline constexpr uintptr_t VTableRva = 0x7548090;
         inline constexpr uintptr_t WalkAnimation = 0x118;
         inline constexpr uintptr_t WidthScale = 0x138;
    }

    namespace HumanoidRigDescription {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t ChestRangeMax = 0x668;
         inline constexpr uintptr_t ChestRangeMin = 0x674;
         inline constexpr uintptr_t ChestSize = 0x878;
         inline constexpr uintptr_t ChestTposeAdjustment = 0x218;
         inline constexpr uintptr_t Creator = 0x92d4f80;
         inline constexpr uintptr_t HeadBaseRangeMax = 0x680;
         inline constexpr uintptr_t HeadBaseRangeMin = 0x68c;
         inline constexpr uintptr_t HeadBaseSize = 0x87c;
         inline constexpr uintptr_t HeadBaseTposeAdjustment = 0x248;
         inline constexpr uintptr_t LeftAnkleRangeMax = 0x698;
         inline constexpr uintptr_t LeftAnkleRangeMin = 0x6a4;
         inline constexpr uintptr_t LeftAnkleSize = 0x880;
         inline constexpr uintptr_t LeftAnkleTposeAdjustment = 0x278;
         inline constexpr uintptr_t LeftClavicleRangeMax = 0x6b0;
         inline constexpr uintptr_t LeftClavicleRangeMin = 0x6bc;
         inline constexpr uintptr_t LeftClavicleSize = 0x884;
         inline constexpr uintptr_t LeftClavicleTposeAdjustment = 0x2a8;
         inline constexpr uintptr_t LeftElbowRangeMax = 0x6c8;
         inline constexpr uintptr_t LeftElbowRangeMin = 0x6d4;
         inline constexpr uintptr_t LeftElbowSize = 0x888;
         inline constexpr uintptr_t LeftElbowTposeAdjustment = 0x2d8;
         inline constexpr uintptr_t LeftHipRangeMax = 0x6e0;
         inline constexpr uintptr_t LeftHipRangeMin = 0x6ec;
         inline constexpr uintptr_t LeftHipSize = 0x88c;
         inline constexpr uintptr_t LeftHipTposeAdjustment = 0x308;
         inline constexpr uintptr_t LeftKneeRangeMax = 0x6f8;
         inline constexpr uintptr_t LeftKneeRangeMin = 0x704;
         inline constexpr uintptr_t LeftKneeSize = 0x890;
         inline constexpr uintptr_t LeftKneeTposeAdjustment = 0x338;
         inline constexpr uintptr_t LeftShoulderRangeMax = 0x710;
         inline constexpr uintptr_t LeftShoulderRangeMin = 0x71c;
         inline constexpr uintptr_t LeftShoulderSize = 0x894;
         inline constexpr uintptr_t LeftShoulderTposeAdjustment = 0x368;
         inline constexpr uintptr_t LeftToeBaseRangeMax = 0x728;
         inline constexpr uintptr_t LeftToeBaseRangeMin = 0x734;
         inline constexpr uintptr_t LeftToeBaseSize = 0x898;
         inline constexpr uintptr_t LeftToeBaseTposeAdjustment = 0x398;
         inline constexpr uintptr_t LeftWristRangeMax = 0x740;
         inline constexpr uintptr_t LeftWristRangeMin = 0x74c;
         inline constexpr uintptr_t LeftWristSize = 0x89c;
         inline constexpr uintptr_t LeftWristTposeAdjustment = 0x3c8;
         inline constexpr uintptr_t NeckRangeMax = 0x758;
         inline constexpr uintptr_t NeckRangeMin = 0x764;
         inline constexpr uintptr_t NeckSize = 0x8a0;
         inline constexpr uintptr_t NeckTposeAdjustment = 0x3f8;
         inline constexpr uintptr_t OriginOffset = 0x428;
         inline constexpr uintptr_t RightAnkleRangeMax = 0x770;
         inline constexpr uintptr_t RightAnkleRangeMin = 0x77c;
         inline constexpr uintptr_t RightAnkleSize = 0x8a4;
         inline constexpr uintptr_t RightAnkleTposeAdjustment = 0x458;
         inline constexpr uintptr_t RightClavicleRangeMax = 0x788;
         inline constexpr uintptr_t RightClavicleRangeMin = 0x794;
         inline constexpr uintptr_t RightClavicleSize = 0x8a8;
         inline constexpr uintptr_t RightClavicleTposeAdjustment = 0x488;
         inline constexpr uintptr_t RightElbowRangeMax = 0x7a0;
         inline constexpr uintptr_t RightElbowRangeMin = 0x7ac;
         inline constexpr uintptr_t RightElbowSize = 0x8ac;
         inline constexpr uintptr_t RightElbowTposeAdjustment = 0x4b8;
         inline constexpr uintptr_t RightHipRangeMax = 0x7b8;
         inline constexpr uintptr_t RightHipRangeMin = 0x7c4;
         inline constexpr uintptr_t RightHipSize = 0x8b0;
         inline constexpr uintptr_t RightHipTposeAdjustment = 0x4e8;
         inline constexpr uintptr_t RightKneeRangeMax = 0x7d0;
         inline constexpr uintptr_t RightKneeRangeMin = 0x7dc;
         inline constexpr uintptr_t RightKneeSize = 0x8b4;
         inline constexpr uintptr_t RightKneeTposeAdjustment = 0x518;
         inline constexpr uintptr_t RightShoulderRangeMax = 0x7e8;
         inline constexpr uintptr_t RightShoulderRangeMin = 0x7f4;
         inline constexpr uintptr_t RightShoulderSize = 0x8b8;
         inline constexpr uintptr_t RightShoulderTposeAdjustment = 0x548;
         inline constexpr uintptr_t RightToeBaseRangeMax = 0x800;
         inline constexpr uintptr_t RightToeBaseRangeMin = 0x80c;
         inline constexpr uintptr_t RightToeBaseSize = 0x8bc;
         inline constexpr uintptr_t RightToeBaseTposeAdjustment = 0x578;
         inline constexpr uintptr_t RightWristRangeMax = 0x818;
         inline constexpr uintptr_t RightWristRangeMin = 0x824;
         inline constexpr uintptr_t RightWristSize = 0x8c0;
         inline constexpr uintptr_t RightWristTposeAdjustment = 0x5a8;
         inline constexpr uintptr_t RootRangeMax = 0x830;
         inline constexpr uintptr_t RootRangeMin = 0x83c;
         inline constexpr uintptr_t RootSize = 0x8c4;
         inline constexpr uintptr_t RootTposeAdjustment = 0x5d8;
         inline constexpr uintptr_t SpineRangeMax = 0x848;
         inline constexpr uintptr_t SpineRangeMin = 0x854;
         inline constexpr uintptr_t SpineSize = 0x8c8;
         inline constexpr uintptr_t SpineTposeAdjustment = 0x608;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891ba18;
         inline constexpr uintptr_t VTableRva = 0x753fc08;
         inline constexpr uintptr_t WaistRangeMax = 0x860;
         inline constexpr uintptr_t WaistRangeMin = 0x86c;
         inline constexpr uintptr_t WaistSize = 0x8cc;
         inline constexpr uintptr_t WaistTposeAdjustment = 0x638;
    }

    namespace IKControl {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92d4ce0;
         inline constexpr uintptr_t Enabled = 0x150;
         inline constexpr uintptr_t EndEffectorOffset = 0xe0;
         inline constexpr uintptr_t Offset = 0x110;
         inline constexpr uintptr_t Priority = 0x140;
         inline constexpr uintptr_t SmoothTime = 0x144;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891b9f0;
         inline constexpr uintptr_t VTableRva = 0x753f680;
         inline constexpr uintptr_t Weight = 0x14c;
    }

    namespace IXPService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x931cb10;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8985dc8;
         inline constexpr uintptr_t VTableRva = 0x75ed9a0;
    }

    namespace ImageButton {
         inline constexpr uintptr_t BaseClassRva = 0x8958790;
         inline constexpr uintptr_t ContentImageSize = 0xa9c;
         inline constexpr uintptr_t Creator = 0x92e3d10;
         inline constexpr uintptr_t ImageRectOffset = 0xaa4;
         inline constexpr uintptr_t ImageRectSize = 0xaac;
         inline constexpr uintptr_t SliceScale = 0xac0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8959580;
         inline constexpr uintptr_t VTableRva = 0x75a0600;
    }

    namespace ImageHandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x897f260;
         inline constexpr uintptr_t Creator = 0x931e770;
         inline constexpr uintptr_t DoubleSided = 0x1c8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897f0d0;
         inline constexpr uintptr_t VTableRva = 0x75cf128;
    }

    namespace ImageLabel {
         inline constexpr uintptr_t BaseClassRva = 0x8956a80;
         inline constexpr uintptr_t ContentImageSize = 0x7bc;
         inline constexpr uintptr_t Creator = 0x92e3ac0;
         inline constexpr uintptr_t Image = 0x670;
         inline constexpr uintptr_t ImageRectOffset = 0x7c4;
         inline constexpr uintptr_t ImageRectSize = 0x7cc;
         inline constexpr uintptr_t ImageTransparency = 0x7d4;
         inline constexpr uintptr_t SliceCenter = 0x790;
         inline constexpr uintptr_t SliceScale = 0x7e0;
         inline constexpr uintptr_t TileSize = 0x7a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8959508;
         inline constexpr uintptr_t VTableRva = 0x759eb50;
    }

    namespace InputAction {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92fd170;
         inline constexpr uintptr_t Enabled = 0xf4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a7620;
         inline constexpr uintptr_t VTableRva = 0x7652010;
    }

    namespace InputBinding {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t ClampMagnitudeToOne = 0x168;
         inline constexpr uintptr_t Creator = 0x92fced0;
         inline constexpr uintptr_t Deadzone = 0x11c;
         inline constexpr uintptr_t PointerIndex = 0x140;
         inline constexpr uintptr_t PressedThreshold = 0x144;
         inline constexpr uintptr_t ReleasedThresholdStorage = 0x14c;
         inline constexpr uintptr_t ResponseCurve = 0x150;
         inline constexpr uintptr_t Scale = 0x158;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880b120;
         inline constexpr uintptr_t VTableRva = 0x7486de8;
         inline constexpr uintptr_t Vector2Scale = 0x124;
         inline constexpr uintptr_t Vector3Scale = 0x110;
    }

    namespace InputContext {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92fcc80;
         inline constexpr uintptr_t Enabled = 0xa4;
         inline constexpr uintptr_t Priority = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880a0a8;
         inline constexpr uintptr_t VTableRva = 0x7485920;
    }

    namespace InsertService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x931de30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89919f8;
         inline constexpr uintptr_t VTableRva = 0x7611200;
    }

    namespace Instance {
         inline constexpr uintptr_t BaseClassRva = 0x8792508;
         inline constexpr uintptr_t ChildrenEnd = 0x8;
         inline constexpr uintptr_t ChildrenStart = 0x70;
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t ClassByName = 0x1567b90;
         inline constexpr uintptr_t ClassDescriptor = 0x18;
         inline constexpr uintptr_t ClassName = 0x8;
         inline constexpr uintptr_t Clone = 0x1541fb0;
         inline constexpr uintptr_t CloneSlot = 0x0;
         inline constexpr uintptr_t ComponentMap = 0x38;
         inline constexpr uintptr_t Components = 0x38;
         inline constexpr uintptr_t CreatorFromClass = 0x3cc38e0;
         inline constexpr uintptr_t Creator_create = 0x0;
         inline constexpr uintptr_t Creator_isCreatable = 0x10;
         inline constexpr uintptr_t Ctrl = 0x10;
         inline constexpr uintptr_t FindFirstAncestorWhichIsA = 0x1542300;
         inline constexpr uintptr_t FindFirstChild = 0x1542060;
         inline constexpr uintptr_t FindFirstChildOfClass = 0x1df6f80;
         inline constexpr uintptr_t FindFirstChildWhichIsA = 0x1542000;
         inline constexpr uintptr_t Flags = 0x94;
         inline constexpr uintptr_t FromExisting = 0x20c3ad0;
         inline constexpr uintptr_t GetAttribute = 0x1e015c0;
         inline constexpr uintptr_t GetChildren = 0xbb2d40;
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t NameContainer = 0x68;
         inline constexpr uintptr_t New = 0x20c2d50;
         inline constexpr uintptr_t Parent = 0x60;
         inline constexpr uintptr_t SetAttribute = 0x1dffe80;
         inline constexpr uintptr_t SetParent = 0x1df9580;
         inline constexpr uintptr_t Tags = 0x0;
         inline constexpr uintptr_t This = 0x8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8774378;
         inline constexpr uintptr_t VTableRva = 0x7560e78;
    }

    namespace IntConstrainedValue {
         inline constexpr uintptr_t BaseClassRva = 0x8836330;
         inline constexpr uintptr_t Creator = 0x9344650;
         inline constexpr uintptr_t MaxValue = 0xa0;
         inline constexpr uintptr_t MinValue = 0xa8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a5fc8;
         inline constexpr uintptr_t VTableRva = 0x764d4c8;
         inline constexpr uintptr_t value = 0xb0;
    }

    namespace IntValue {
         inline constexpr uintptr_t BaseClassRva = 0x8836330;
         inline constexpr uintptr_t Creator = 0x9344400;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a5ef8;
         inline constexpr uintptr_t VTableRva = 0x764cfe8;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace JointInstance {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f5da8;
         inline constexpr uintptr_t VTableRva = 0x746fbf8;
    }

    namespace JointsService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f5650;
         inline constexpr uintptr_t VTableRva = 0x746b948;
    }

    namespace KeyboardService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899d9b0;
         inline constexpr uintptr_t VTableRva = 0x7625808;
    }

    namespace Keyframe {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92d4840;
         inline constexpr uintptr_t Time = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891b4b0;
         inline constexpr uintptr_t VTableRva = 0x753ec20;
    }

    namespace KeyframeSequence {
         inline constexpr uintptr_t BaseClassRva = 0x879c5f8;
         inline constexpr uintptr_t Creator = 0x92d45f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891b2d8;
         inline constexpr uintptr_t VTableRva = 0x753e6a0;
    }

    namespace KeyframeSequenceProvider {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x891ac40;
         inline constexpr uintptr_t VTableRva = 0x753dff8;
    }

    namespace LRUHolder {
         inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;
    }

    namespace LRUNode {
         inline constexpr uintptr_t AssetID = 0x10;
         inline constexpr uintptr_t CachedItem = 0x38;
         inline constexpr uintptr_t Next = 0x0;
    }

    namespace Light {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0a10;
         inline constexpr uintptr_t VTableRva = 0x76394c0;
    }

    namespace Lighting {
         inline constexpr uintptr_t Ambient = 0xb8;
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Brightness = 0x104;
         inline constexpr uintptr_t ClockTime = 0xb0;
         inline constexpr uintptr_t ColorShift_Bottom = 0xc4;
         inline constexpr uintptr_t ColorShift_Top = 0xd0;
         inline constexpr uintptr_t Creator = 0x931c870;
         inline constexpr uintptr_t EnvironmentDiffuseScale = 0x108;
         inline constexpr uintptr_t EnvironmentSpecularScale = 0x10c;
         inline constexpr uintptr_t ExposureCompensation = 0x110;
         inline constexpr uintptr_t FogColor = 0xdc;
         inline constexpr uintptr_t FogEnd = 0x118;
         inline constexpr uintptr_t FogStart = 0x11c;
         inline constexpr uintptr_t GeographicLatitude = 0x120;
         inline constexpr uintptr_t GlobalShadows = 0x134;
         inline constexpr uintptr_t GradientBottom = 0x180;
         inline constexpr uintptr_t GradientTop = 0x140;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t MoonPosition = 0x174;
         inline constexpr uintptr_t OutdoorAmbient = 0xe8;
         inline constexpr uintptr_t Outlines = 0x135;
         inline constexpr uintptr_t PrioritizeLightingQuality = 0x136;
         inline constexpr uintptr_t ShadowColor = 0xf4;
         inline constexpr uintptr_t ShadowSoftness = 0x12c;
         inline constexpr uintptr_t Sky = 0x1b8;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t SunPosition = 0x168;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897cd18;
         inline constexpr uintptr_t VTableRva = 0x75c2438;
    }

    namespace LightingParameters {
         inline constexpr uintptr_t GeographicLatitude = 0x120;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t SkyAmbient = 0x140;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t TrueMoonPosition = 0x174;
         inline constexpr uintptr_t TrueSunPosition = 0x168;
    }

    namespace LineForce {
         inline constexpr uintptr_t ApplyAtCenterOfMass = 0x160;
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Creator = 0x92f0d20;
         inline constexpr uintptr_t InverseSquareLaw = 0x161;
         inline constexpr uintptr_t Magnitude = 0x158;
         inline constexpr uintptr_t MaxForce = 0x15c;
         inline constexpr uintptr_t ReactionForceEnabled = 0x162;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f55a0;
         inline constexpr uintptr_t VTableRva = 0x746af40;
    }

    namespace LineHandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x897f260;
         inline constexpr uintptr_t Creator = 0x931c3d0;
         inline constexpr uintptr_t Thickness = 0x194;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897f230;
         inline constexpr uintptr_t VTableRva = 0x75cee00;
    }

    namespace LinkingService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x944da50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89d7d48;
         inline constexpr uintptr_t VTableRva = 0x7693148;
    }

    namespace LocalScript {
         inline constexpr uintptr_t BaseClassRva = 0x8931060;
         inline constexpr uintptr_t ByteCode = 0x268;
         inline constexpr uintptr_t Creator = 0x9357a40;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x188;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8934070;
         inline constexpr uintptr_t VTableRva = 0x756a930;
    }

    namespace LocalStorageService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a3ea8;
         inline constexpr uintptr_t VTableRva = 0x7648190;
    }

    namespace LocalizationService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x936e430;
         inline constexpr uintptr_t IsImageCaptureEnabled = 0x120;
         inline constexpr uintptr_t ShouldUseCloudTable = 0x121;
         inline constexpr uintptr_t ShouldUseImageLocalizationTable = 0x122;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8907010;
         inline constexpr uintptr_t VTableRva = 0x752b8a0;
    }

    namespace LocalizationTable {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x936e190;
         inline constexpr uintptr_t IsExemptFromUGCAnalytics = 0xd0;
         inline constexpr uintptr_t SourceLocaleId = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89060b8;
         inline constexpr uintptr_t VTableRva = 0x752abe0;
    }

    namespace LodDataService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x931be90;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8985be8;
         inline constexpr uintptr_t VTableRva = 0x75ecf18;
    }

    namespace LogService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x931b790;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89918a8;
         inline constexpr uintptr_t VTableRva = 0x7610ae8;
    }

    namespace LuaB {
         inline constexpr uintptr_t LuaBAssert = 0x2516b00;
         inline constexpr uintptr_t LuaBError = 0x2511e10;
         inline constexpr uintptr_t LuaBGcinfo = 0x2514ae0;
         inline constexpr uintptr_t LuaBGetFenv = 0x2513920;
         inline constexpr uintptr_t LuaBGetMetatable = 0x2512d50;
         inline constexpr uintptr_t LuaBNewProxy = 0x2517700;
         inline constexpr uintptr_t LuaBNext = 0x2516060;
         inline constexpr uintptr_t LuaBPrint = 0x25119c0;
         inline constexpr uintptr_t LuaBRawEqual = 0x2513c10;
         inline constexpr uintptr_t LuaBRawGet = 0x2513d20;
         inline constexpr uintptr_t LuaBRawLen = 0x2514a40;
         inline constexpr uintptr_t LuaBRawSet = 0x25142a0;
         inline constexpr uintptr_t LuaBSelect = 0x2516bb0;
         inline constexpr uintptr_t LuaBSetFenv = 0x25139e0;
         inline constexpr uintptr_t LuaBSetMetatable = 0x2512ee0;
         inline constexpr uintptr_t LuaBTonumber = 0x2511a80;
         inline constexpr uintptr_t LuaBTostring = 0x25176a0;
         inline constexpr uintptr_t LuaBType = 0x2514b00;
         inline constexpr uintptr_t LuaBTypeof = 0x25155b0;
    }

    namespace LuaCoroutine {
         inline constexpr uintptr_t Create = 0x2542de0;
         inline constexpr uintptr_t Finally = 0x2544ab0;
         inline constexpr uintptr_t IsYieldable = 0x2543690;
         inline constexpr uintptr_t Running = 0x2543620;
         inline constexpr uintptr_t Status = 0x2541a80;
         inline constexpr uintptr_t Wrap = 0x2543350;
         inline constexpr uintptr_t Yield = 0x25435c0;
    }

    namespace LuaSourceContainer {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89308f8;
         inline constexpr uintptr_t VTableRva = 0x7565a30;
    }

    namespace LuaState {
         inline constexpr uintptr_t Base = 0x30;
         inline constexpr uintptr_t CiTop = 0x18;
         inline constexpr uintptr_t Stack = 0x38;
         inline constexpr uintptr_t Top = 0x18;
         inline constexpr uintptr_t Tt = 0x0;
    }

    namespace Luau {
         inline constexpr uintptr_t CallInfoTop = 0x18;
         inline constexpr uintptr_t ClosureIsC = 0x5;
         inline constexpr uintptr_t StateBase = 0x30;
         inline constexpr uintptr_t StateTop = 0x18;
         inline constexpr uintptr_t TString_Data = 0x18;
         inline constexpr uintptr_t TString_Hash = 0x10;
         inline constexpr uintptr_t TString_Length = 0x14;
         inline constexpr uintptr_t TValueSize = 0x10;
         inline constexpr uintptr_t TValue_Size = 0x10;
         inline constexpr uintptr_t TValue_Tag = 0x8;
         inline constexpr uintptr_t TValue_TagNumber = 0x3;
         inline constexpr uintptr_t TValue_TagString = 0x5;
         inline constexpr uintptr_t TValue_TagTable = 0x6;
         inline constexpr uintptr_t TValue_Value = 0x0;
         inline constexpr uintptr_t collectgarbage_wrap = 0x21a2300;
         inline constexpr uintptr_t loadstring = 0x21a3370;
         inline constexpr uintptr_t luaB_assert = 0x2516b00;
         inline constexpr uintptr_t luaB_error = 0x2511e10;
         inline constexpr uintptr_t luaB_gcinfo = 0x2514ae0;
         inline constexpr uintptr_t luaB_getfenv = 0x2513920;
         inline constexpr uintptr_t luaB_getmetatable = 0x2512d50;
         inline constexpr uintptr_t luaB_newproxy = 0x2517700;
         inline constexpr uintptr_t luaB_next = 0x2516060;
         inline constexpr uintptr_t luaB_print = 0x25119c0;
         inline constexpr uintptr_t luaB_rawequal = 0x2513c10;
         inline constexpr uintptr_t luaB_rawget = 0x2513d20;
         inline constexpr uintptr_t luaB_rawlen = 0x2514a40;
         inline constexpr uintptr_t luaB_rawset = 0x25142a0;
         inline constexpr uintptr_t luaB_select = 0x2516bb0;
         inline constexpr uintptr_t luaB_setfenv = 0x25139e0;
         inline constexpr uintptr_t luaB_setmetatable = 0x2512ee0;
         inline constexpr uintptr_t luaB_tonumber = 0x2511a80;
         inline constexpr uintptr_t luaB_tostring = 0x25176a0;
         inline constexpr uintptr_t luaB_type = 0x2514b00;
         inline constexpr uintptr_t luaB_typeof = 0x25155b0;
         inline constexpr uintptr_t lua_checkstack = 0x1fcfe80;
         inline constexpr uintptr_t print_wrap = 0x21a3f60;
         inline constexpr uintptr_t require = 0x21a4080;
    }

    namespace LuauGlobal {
         inline constexpr uintptr_t page_next_all = 0x8;
    }

    namespace LuauObject {
         inline constexpr uintptr_t page_block = 0x24;
         inline constexpr uintptr_t page_data = 0x40;
         inline constexpr uintptr_t page_size = 0x20;
         inline constexpr uintptr_t string_data = 0x18;
         inline constexpr uintptr_t string_len = 0x14;
    }

    namespace MakeupDescription {
         inline constexpr uintptr_t AssetId = 0xa8;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9357300;
         inline constexpr uintptr_t Order = 0xb4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8921618;
         inline constexpr uintptr_t VTableRva = 0x7550ad8;
    }

    namespace MarketplaceService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x936d260;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88fcbe0;
         inline constexpr uintptr_t VTableRva = 0x7524640;
    }

    namespace MaterialColors {
         inline constexpr uintptr_t Asphalt = 0x30;
         inline constexpr uintptr_t Basalt = 0x27;
         inline constexpr uintptr_t Brick = 0xf;
         inline constexpr uintptr_t Cobblestone = 0x33;
         inline constexpr uintptr_t Concrete = 0xc;
         inline constexpr uintptr_t CrackedLava = 0x2d;
         inline constexpr uintptr_t Glacier = 0x1b;
         inline constexpr uintptr_t Grass = 0x6;
         inline constexpr uintptr_t Ground = 0x2a;
         inline constexpr uintptr_t Ice = 0x36;
         inline constexpr uintptr_t LeafyGrass = 0x39;
         inline constexpr uintptr_t Limestone = 0x3f;
         inline constexpr uintptr_t Mud = 0x24;
         inline constexpr uintptr_t Pavement = 0x42;
         inline constexpr uintptr_t Rock = 0x18;
         inline constexpr uintptr_t Salt = 0x3c;
         inline constexpr uintptr_t Sand = 0x12;
         inline constexpr uintptr_t Sandstone = 0x21;
         inline constexpr uintptr_t Slate = 0x9;
         inline constexpr uintptr_t Snow = 0x1e;
         inline constexpr uintptr_t WoodPlanks = 0x15;
    }

    namespace MaterialLayer {
         inline constexpr uintptr_t ColorData = 0x24;
         inline constexpr uintptr_t FillModeByte = 0x11;
         inline constexpr uintptr_t Flags2 = 0x20;
         inline constexpr uintptr_t MatFlags = 0x18;
         inline constexpr uintptr_t Param = 0x1c;
         inline constexpr uintptr_t Stride = 0x88;
    }

    namespace MaterialService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x931b2f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897e180;
         inline constexpr uintptr_t VTableRva = 0x75c7f20;
    }

    namespace MaterialVariant {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t ColorMapContent = 0xa0;
         inline constexpr uintptr_t Creator = 0x931b0a0;
         inline constexpr uintptr_t EmissiveMaskContent = 0xd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897fee8;
         inline constexpr uintptr_t VTableRva = 0x75d1ef0;
         inline constexpr uintptr_t Value = 0x0;
    }

    namespace MemEnforcedLRUCache {
         inline constexpr uintptr_t Head = 0x8;
    }

    namespace MemStorageConnection {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a4cf0;
         inline constexpr uintptr_t VTableRva = 0x7647728;
    }

    namespace MemStorageService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93018a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a4c30;
         inline constexpr uintptr_t VTableRva = 0x76479a0;
    }

    namespace MeshContentProvider {
         inline constexpr uintptr_t AssetID = 0x10;
         inline constexpr uintptr_t BaseClassRva = 0x88e8928;
         inline constexpr uintptr_t Cache = 0xc0;
         inline constexpr uintptr_t LRUCache = 0x20;
         inline constexpr uintptr_t LRUHolder = 0xc0;
         inline constexpr uintptr_t Load = 0x0;
         inline constexpr uintptr_t MeshData = 0x40;
         inline constexpr uintptr_t Preload = 0x0;
         inline constexpr uintptr_t Request = 0x0;
         inline constexpr uintptr_t ToMeshData = 0x40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88e9c60;
         inline constexpr uintptr_t VTableRva = 0x751a428;
    }

    namespace MeshData {
         inline constexpr uintptr_t FaceEnd = 0x38;
         inline constexpr uintptr_t FaceStart = 0x30;
         inline constexpr uintptr_t VertexEnd = 0x8;
         inline constexpr uintptr_t VertexStart = 0x0;
    }

    namespace MeshPart {
         inline constexpr uintptr_t BaseClassRva = 0x87f3460;
         inline constexpr uintptr_t Creator = 0x92f03e0;
         inline constexpr uintptr_t DoubleSided = 0x37c;
         inline constexpr uintptr_t JointOffset = 0x368;
         inline constexpr uintptr_t MeshContent = 0x300;
         inline constexpr uintptr_t MeshId = 0x310;
         inline constexpr uintptr_t MeshSize = 0x208;
         inline constexpr uintptr_t RenderFidelity = 0x374;
         inline constexpr uintptr_t Texture = 0x340;
         inline constexpr uintptr_t TextureContent = 0x330;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f5478;
         inline constexpr uintptr_t VTableRva = 0x7469fc0;
         inline constexpr uintptr_t VertexCount = 0x378;
    }

    namespace MessageBusService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x936f480;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89098a0;
         inline constexpr uintptr_t VTableRva = 0x752e5f0;
    }

    namespace MicroProfilerService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93570b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c26a0;
         inline constexpr uintptr_t VTableRva = 0x767d320;
    }

    namespace Misc {
         inline constexpr uintptr_t Adornee = 0xd8;
         inline constexpr uintptr_t AnimationId = 0xa8;
         inline constexpr uintptr_t PrintIdentity = 0x21a3f80;
         inline constexpr uintptr_t StringLength = 0x10;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Model {
         inline constexpr uintptr_t BaseClassRva = 0x8774620;
         inline constexpr uintptr_t Creator = 0x92f00a0;
         inline constexpr uintptr_t ModelMeshCFrame = 0x100;
         inline constexpr uintptr_t ModelMeshData = 0xe0;
         inline constexpr uintptr_t ModelMeshSize = 0x130;
         inline constexpr uintptr_t PrimaryPart = 0xc8;
         inline constexpr uintptr_t Scale = 0x144;
         inline constexpr uintptr_t ScaleFactor = 0x144;
         inline constexpr uintptr_t SlimHash = 0xe8;
         inline constexpr uintptr_t SlimNormalizationData = 0xf0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f25f0;
         inline constexpr uintptr_t VTableRva = 0x7609a48;
         inline constexpr uintptr_t WorldPivotData = 0xf8;
    }

    namespace ModerationService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9319950;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8984a80;
         inline constexpr uintptr_t VTableRva = 0x75e9158;
    }

    namespace ModuleScript {
         inline constexpr uintptr_t BaseClassRva = 0x89308f8;
         inline constexpr uintptr_t ByteCode = 0x120;
         inline constexpr uintptr_t Creator = 0x9356e60;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x348;
         inline constexpr uintptr_t IsCoreScript = 0x95;
         inline constexpr uintptr_t LinkedSource = 0x100;
         inline constexpr uintptr_t Source = 0x118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8933b78;
         inline constexpr uintptr_t VTableRva = 0x7569790;
    }

    namespace Motor {
         inline constexpr uintptr_t BaseClassRva = 0x87f5da8;
         inline constexpr uintptr_t Creator = 0x92ef9b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f58f8;
         inline constexpr uintptr_t VTableRva = 0x746f8a0;
    }

    namespace Motor6D {
         inline constexpr uintptr_t BaseClassRva = 0x87f58f8;
         inline constexpr uintptr_t Creator = 0x92efe50;
         inline constexpr uintptr_t EnableSkinning = 0x198;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f5768;
         inline constexpr uintptr_t VTableRva = 0x746e540;
    }

    namespace MouseHit {
         inline constexpr uintptr_t GetImplHit = 0x8b06a38;
         inline constexpr uintptr_t GetImplHitLegacy = 0x8b07548;
         inline constexpr uintptr_t Getter = 0xbfa470;
    }

    namespace MouseService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x92fc280;
         inline constexpr uintptr_t InputObject = 0xe8;
         inline constexpr uintptr_t InputObject2 = 0xf8;
         inline constexpr uintptr_t MousePosition = 0xbc;
         inline constexpr uintptr_t Sensitivity = 0x214;
         inline constexpr uintptr_t SensitivityPointer = 0x0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899d730;
         inline constexpr uintptr_t VTableRva = 0x7624340;
    }

    namespace NetworkClient {
         inline constexpr uintptr_t BaseClassRva = 0x89b7e90;
         inline constexpr uintptr_t Creator = 0x93e9670;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b7e60;
         inline constexpr uintptr_t VTableRva = 0x7670720;
    }

    namespace NoCollisionConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92ef710;
         inline constexpr uintptr_t Enabled = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f5358;
         inline constexpr uintptr_t VTableRva = 0x7469128;
    }

    namespace NonReplicatedCSGDictionaryService {
         inline constexpr uintptr_t BaseClassRva = 0x898fa70;
         inline constexpr uintptr_t Creator = 0x92fa1d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899ba60;
         inline constexpr uintptr_t VTableRva = 0x761ed00;
    }

    namespace NotificationService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t IsConnected = 0xc8;
         inline constexpr uintptr_t IsLuaChatEnabled = 0xc9;
         inline constexpr uintptr_t IsLuaGameDetailsEnabled = 0xca;
         inline constexpr uintptr_t TypeDescriptorRva = 0x877ace8;
         inline constexpr uintptr_t VTableRva = 0x75e8a78;
    }

    namespace NumberPose {
         inline constexpr uintptr_t BaseClassRva = 0x8794af8;
         inline constexpr uintptr_t Creator = 0x92d3ef0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87952b0;
         inline constexpr uintptr_t VTableRva = 0x74052a8;
         inline constexpr uintptr_t Value = 0xb8;
    }

    namespace NumberValue {
         inline constexpr uintptr_t BaseClassRva = 0x8836330;
         inline constexpr uintptr_t Creator = 0x93441b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a5ed0;
         inline constexpr uintptr_t VTableRva = 0x764cb08;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Object {
         inline constexpr uintptr_t BaseClassRva = 0x8792568;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8792508;
         inline constexpr uintptr_t VTableRva = 0x7560358;
    }

    namespace ObjectValue {
         inline constexpr uintptr_t BaseClassRva = 0x8836330;
         inline constexpr uintptr_t Creator = 0x9343f10;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a5d08;
         inline constexpr uintptr_t VTableRva = 0x764c148;
         inline constexpr uintptr_t Value = 0xa8;
    }

    namespace PVAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x89598b8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897ee70;
         inline constexpr uintptr_t VTableRva = 0x76004a0;
    }

    namespace PVInstance {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8774620;
         inline constexpr uintptr_t VTableRva = 0x7468e58;
    }

    namespace Packages {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9356270;
         inline constexpr uintptr_t IsDehydrated = 0xb0;
         inline constexpr uintptr_t SkippedInstancesCount = 0xac;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89897c0;
         inline constexpr uintptr_t VTableRva = 0x75fcaf0;
    }

    namespace Pants {
         inline constexpr uintptr_t BaseClassRva = 0x8920f08;
         inline constexpr uintptr_t Creator = 0x9356020;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8921068;
         inline constexpr uintptr_t VTableRva = 0x754f4d8;
    }

    namespace Part {
         inline constexpr uintptr_t BaseClassRva = 0x87f39e0;
         inline constexpr uintptr_t Creator = 0x92ef020;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3990;
         inline constexpr uintptr_t VTableRva = 0x7467da0;
    }

    namespace PartAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x89598b8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89815b8;
         inline constexpr uintptr_t VTableRva = 0x76007e0;
    }

    namespace PartOperation {
         inline constexpr uintptr_t BaseClassRva = 0x87f3460;
         inline constexpr uintptr_t ChildData = 0x330;
         inline constexpr uintptr_t ChildData2 = 0x390;
         inline constexpr uintptr_t ComponentIndex = 0x3a8;
         inline constexpr uintptr_t Creator = 0x92ef270;
         inline constexpr uintptr_t DCDPropertyData = 0x350;
         inline constexpr uintptr_t MeshData = 0x368;
         inline constexpr uintptr_t MeshData2 = 0x3a0;
         inline constexpr uintptr_t OffCentered = 0x3bc;
         inline constexpr uintptr_t SmoothingAngle = 0x3b4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f5230;
         inline constexpr uintptr_t UsePartColor = 0x3bd;
         inline constexpr uintptr_t VTableRva = 0x74669c0;
    }

    namespace PartOperationAsset {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92ef4c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87e3998;
         inline constexpr uintptr_t VTableRva = 0x7442ad8;
    }

    namespace ParticleEmitter {
         inline constexpr uintptr_t Acceleration = 0x4e8;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Brightness = 0x544;
         inline constexpr uintptr_t Creator = 0x9318410;
         inline constexpr uintptr_t Drag = 0x3ce;
         inline constexpr uintptr_t Lifetime = 0x50c;
         inline constexpr uintptr_t LightEmission = 0x560;
         inline constexpr uintptr_t LightInfluence = 0x564;
         inline constexpr uintptr_t Rate = 0x570;
         inline constexpr uintptr_t RotSpeed = 0x514;
         inline constexpr uintptr_t Rotation = 0x51c;
         inline constexpr uintptr_t Size = 0x260;
         inline constexpr uintptr_t Speed = 0x524;
         inline constexpr uintptr_t SpreadAngle = 0x52c;
         inline constexpr uintptr_t Texture = 0x498;
         inline constexpr uintptr_t TimeScale = 0x584;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897c628;
         inline constexpr uintptr_t VTableRva = 0x75c0a50;
         inline constexpr uintptr_t VelocityInheritance = 0x588;
         inline constexpr uintptr_t ZOffset = 0x58c;
    }

    namespace ParticleEmitter2D {
         inline constexpr uintptr_t Acceleration = 0x508;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Blend = 0x568;
         inline constexpr uintptr_t Brightness = 0x56c;
         inline constexpr uintptr_t Creator = 0x92e3130;
         inline constexpr uintptr_t DetailEnabled = 0x5a0;
         inline constexpr uintptr_t DetailRotSpeed = 0x510;
         inline constexpr uintptr_t DetailRotation = 0x518;
         inline constexpr uintptr_t Drag = 0x570;
         inline constexpr uintptr_t EmissionAngle = 0x574;
         inline constexpr uintptr_t EmissionOffset = 0x520;
         inline constexpr uintptr_t EmissionSpread = 0x528;
         inline constexpr uintptr_t Enabled = 0x5a1;
         inline constexpr uintptr_t FlipbookBlendFrames = 0x5a2;
         inline constexpr uintptr_t FlipbookFramerate = 0x530;
         inline constexpr uintptr_t FlipbookSizeX = 0x584;
         inline constexpr uintptr_t FlipbookSizeY = 0x588;
         inline constexpr uintptr_t FlipbookStartRandom = 0x5a3;
         inline constexpr uintptr_t Lifetime = 0x538;
         inline constexpr uintptr_t LightInfluence = 0x58c;
         inline constexpr uintptr_t LockedToParent = 0x5a4;
         inline constexpr uintptr_t Rate = 0x590;
         inline constexpr uintptr_t RotSpeed = 0x540;
         inline constexpr uintptr_t Rotation = 0x548;
         inline constexpr uintptr_t Speed = 0x550;
         inline constexpr uintptr_t SpreadAngle = 0x594;
         inline constexpr uintptr_t TimeScale = 0x598;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8959108;
         inline constexpr uintptr_t VTableRva = 0x759c628;
         inline constexpr uintptr_t WarpEnabled = 0x5a5;
         inline constexpr uintptr_t WarpRotSpeed = 0x558;
         inline constexpr uintptr_t WarpRotation = 0x560;
         inline constexpr uintptr_t ZIndex = 0x59c;
    }

    namespace Path2D {
         inline constexpr uintptr_t BaseClassRva = 0x87c5cd8;
         inline constexpr uintptr_t Closed = 0xe4;
         inline constexpr uintptr_t Creator = 0x92e2ed0;
         inline constexpr uintptr_t SelectedControlPoint = 0xd4;
         inline constexpr uintptr_t Transparency = 0xdc;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87c5cb0;
         inline constexpr uintptr_t VTableRva = 0x742d0e8;
         inline constexpr uintptr_t Visible = 0xe5;
         inline constexpr uintptr_t ZIndex = 0xe0;
    }

    namespace PathfindingLink {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92dbce0;
         inline constexpr uintptr_t IsBidirectional = 0xe0;
         inline constexpr uintptr_t Label = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87743f8;
         inline constexpr uintptr_t VTableRva = 0x7412c00;
    }

    namespace PathfindingModifier {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92dba90;
         inline constexpr uintptr_t Label = 0xa0;
         inline constexpr uintptr_t PassThrough = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87a5278;
         inline constexpr uintptr_t VTableRva = 0x7411700;
    }

    namespace PathfindingService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x92db820;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87a5a48;
         inline constexpr uintptr_t VTableRva = 0x74126a0;
    }

    namespace PermissionsService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8983b18;
         inline constexpr uintptr_t VTableRva = 0x75e74e8;
    }

    namespace PhysicsActivitySensor {
         inline constexpr uintptr_t Active = 0x250;
         inline constexpr uintptr_t BaseClassRva = 0x87f3d58;
         inline constexpr uintptr_t Creator = 0x92eedd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f4958;
         inline constexpr uintptr_t VTableRva = 0x7462208;
    }

    namespace PhysicsService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87e1fd0;
         inline constexpr uintptr_t VTableRva = 0x7440e78;
    }

    namespace PinShortcutService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93713e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x890f7c0;
         inline constexpr uintptr_t VTableRva = 0x7532378;
    }

    namespace PitchShiftSoundEffect {
         inline constexpr uintptr_t BaseClassRva = 0x89add20;
         inline constexpr uintptr_t Creator = 0x9347c00;
         inline constexpr uintptr_t Octave = 0xe0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89ae038;
         inline constexpr uintptr_t VTableRva = 0x7658558;
    }

    namespace PlaceSettings {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9355dd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89896b0;
         inline constexpr uintptr_t VTableRva = 0x75fc570;
    }

    namespace PlatformCloudStorageService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x942bfc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89d27c8;
         inline constexpr uintptr_t VTableRva = 0x768f8e8;
    }

    namespace PlatformFriendsService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x942c210;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89d2d40;
         inline constexpr uintptr_t VTableRva = 0x768fed8;
    }

    namespace PlatformLibraries {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9317ac0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89839a0;
         inline constexpr uintptr_t VTableRva = 0x75e6a90;
    }

    namespace Player {
         inline constexpr uintptr_t AccountAge = 0x394;
         inline constexpr uintptr_t AppearanceDidLoad = 0x3fc;
         inline constexpr uintptr_t AutoJumpEnabled = 0x3fd;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t CameraFieldOfView = 0x39c;
         inline constexpr uintptr_t CameraFrustumRequested = 0x3fe;
         inline constexpr uintptr_t CameraMaxZoomDistance = 0x3a0;
         inline constexpr uintptr_t CameraMinZoomDistance = 0x3a4;
         inline constexpr uintptr_t CameraMode = 0x3a8;
         inline constexpr uintptr_t CameraViewportSize = 0x38c;
         inline constexpr uintptr_t CanLoadCharacterAppearance = 0x3ff;
         inline constexpr uintptr_t Character = 0x2d8;
         inline constexpr uintptr_t CharacterAppearanceId = 0x338;
         inline constexpr uintptr_t ChararacterRegionId = 0x380;
         inline constexpr uintptr_t CloudEditCameraCoordinateFrame = 0x350;
         inline constexpr uintptr_t CloudEditPlayerActive = 0x400;
         inline constexpr uintptr_t Creator = 0x92fe610;
         inline constexpr uintptr_t DataComplexityLimit = 0x3b0;
         inline constexpr uintptr_t DataReady = 0x401;
         inline constexpr uintptr_t DevEnableMouseLock = 0x402;
         inline constexpr uintptr_t DisplayName = 0x120;
         inline constexpr uintptr_t FollowUserId = 0x340;
         inline constexpr uintptr_t GameplayPaused = 0x403;
         inline constexpr uintptr_t HasRobloxSubscription = 0x404;
         inline constexpr uintptr_t HasVerifiedBadge = 0x405;
         inline constexpr uintptr_t HealthDisplayDistance = 0x3d0;
         inline constexpr uintptr_t InputLatency = 0x3d4;
         inline constexpr uintptr_t InternalCharacterAppearanceLoaded = 0x406;
         inline constexpr uintptr_t InternalSpawnEffectPlayed = 0x407;
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t LocaleId = 0x790;
         inline constexpr uintptr_t MaxZoomDistance = 0x3a0;
         inline constexpr uintptr_t MaximumSimulationRadius = 0x3d8;
         inline constexpr uintptr_t MinZoomDistance = 0x3a4;
         inline constexpr uintptr_t ModelInstance = 0x2d0;
         inline constexpr uintptr_t Mouse = 0x1390;
         inline constexpr uintptr_t NameDisplayDistance = 0x3e0;
         inline constexpr uintptr_t NeedRegionalFallback = 0x408;
         inline constexpr uintptr_t Neutral = 0x409;
         inline constexpr uintptr_t RawJoinData = 0x1a0;
         inline constexpr uintptr_t SimulationRadius = 0x3e8;
         inline constexpr uintptr_t Team = 0x310;
         inline constexpr uintptr_t TeamColor = 0x3ec;
         inline constexpr uintptr_t Teleported = 0x40a;
         inline constexpr uintptr_t TeleportedIn = 0x40b;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a2db0;
         inline constexpr uintptr_t User = 0xa0;
         inline constexpr uintptr_t UserId = 0xb8;
         inline constexpr uintptr_t VREnabled = 0x40d;
         inline constexpr uintptr_t VTableRva = 0x7640cb8;
         inline constexpr uintptr_t VoiceChatVolume = 0x3f8;
    }

    namespace PlayerConfigurer {
         inline constexpr uintptr_t Pointer = 0x92d0bd8;
    }

    namespace PlayerEmulatorService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x936df40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8904d60;
         inline constexpr uintptr_t VTableRva = 0x7529e08;
    }

    namespace PlayerGui {
         inline constexpr uintptr_t BaseClassRva = 0x8958af0;
         inline constexpr uintptr_t Creator = 0x92e29e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8958910;
         inline constexpr uintptr_t VTableRva = 0x7598730;
    }

    namespace PlayerHydrationService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9300100;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899a0e8;
         inline constexpr uintptr_t VTableRva = 0x761a888;
    }

    namespace PlayerMouse {
         inline constexpr uintptr_t Icon = 0xb0;
         inline constexpr uintptr_t Workspace = 0x138;
    }

    namespace PlayerScripts {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92fe3c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a31a0;
         inline constexpr uintptr_t VTableRva = 0x7641e18;
    }

    namespace Players {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a2c28;
         inline constexpr uintptr_t VTableRva = 0x7640770;
    }

    namespace PointLight {
         inline constexpr uintptr_t BaseClassRva = 0x89a0a10;
         inline constexpr uintptr_t Creator = 0x9317610;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0818;
         inline constexpr uintptr_t VTableRva = 0x7639748;
    }

    namespace PointsService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93173c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89838e8;
         inline constexpr uintptr_t VTableRva = 0x75e6310;
    }

    namespace PolicyService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x936dcf0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8904708;
         inline constexpr uintptr_t VTableRva = 0x75297e0;
    }

    namespace Pose {
         inline constexpr uintptr_t BaseClassRva = 0x8794af8;
         inline constexpr uintptr_t CFrame = 0xb8;
         inline constexpr uintptr_t Creator = 0x92d3a40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8794a80;
         inline constexpr uintptr_t VTableRva = 0x7404300;
    }

    namespace PoseBase {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8794af8;
         inline constexpr uintptr_t VTableRva = 0x7404588;
    }

    namespace Primitive {
         inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
         inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
         inline constexpr uintptr_t Geometry = 0x210;
         inline constexpr uintptr_t Material = 0x256;
         inline constexpr uintptr_t MaterialType = 0x256;
         inline constexpr uintptr_t Orientation = 0xb0;
         inline constexpr uintptr_t Owner = 0x220;
         inline constexpr uintptr_t Position = 0xd4;
         inline constexpr uintptr_t Rotation = 0xb0;
         inline constexpr uintptr_t Size = 0x1c4;
         inline constexpr uintptr_t Validate = 0x6;
    }

    namespace PrimitiveFlags {
         inline constexpr uintptr_t Anchored = 0x2;
         inline constexpr uintptr_t CanCollide = 0x8;
         inline constexpr uintptr_t CanQuery = 0x20;
         inline constexpr uintptr_t CanTouch = 0x10;
    }

    namespace ProceduralBehaviorSchedulerService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9317170;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8983760;
         inline constexpr uintptr_t VTableRva = 0x75e6058;
    }

    namespace ProceduralModel {
         inline constexpr uintptr_t BaseClassRva = 0x87f25f0;
         inline constexpr uintptr_t Creator = 0x9316ed0;
         inline constexpr uintptr_t Dirty = 0x37c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8983628;
         inline constexpr uintptr_t VTableRva = 0x75e5968;
    }

    namespace PropertyDescriptor {
         inline constexpr uintptr_t Accessor = 0xb8;
         inline constexpr uintptr_t Getter = 0x8;
         inline constexpr uintptr_t Name = 0x8;
         inline constexpr uintptr_t Owner = 0x30;
         inline constexpr uintptr_t Setter = 0x10;
    }

    namespace ProximityPrompt {
         inline constexpr uintptr_t ActionText = 0x98;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x93169e0;
         inline constexpr uintptr_t Enabled = 0x13e;
         inline constexpr uintptr_t GamepadKeyCode = 0x124;
         inline constexpr uintptr_t HoldDuration = 0x128;
         inline constexpr uintptr_t InputHoldBegin = 0x3b5c160;
         inline constexpr uintptr_t InputHoldEnd = 0x3b5c240;
         inline constexpr uintptr_t KeyCode = 0x12c;
         inline constexpr uintptr_t MaxActivationDistance = 0x130;
         inline constexpr uintptr_t MaxIndicatorDistance = 0x134;
         inline constexpr uintptr_t ObjectText = 0xd8;
         inline constexpr uintptr_t RequiresLineOfSight = 0x13f;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8983448;
         inline constexpr uintptr_t VTableRva = 0x75e4d30;
    }

    namespace ProximityPromptService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9316790;
         inline constexpr uintptr_t Enabled = 0xd0;
         inline constexpr uintptr_t MaxIndicatorsVisible = 0xc8;
         inline constexpr uintptr_t MaxPromptsVisible = 0xcc;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8983370;
         inline constexpr uintptr_t VTableRva = 0x75e47e8;
    }

    namespace PyramidHandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x897f260;
         inline constexpr uintptr_t Creator = 0x9316050;
         inline constexpr uintptr_t DoubleSided = 0x1a0;
         inline constexpr uintptr_t Sides = 0x198;
         inline constexpr uintptr_t Size = 0x19c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897eb68;
         inline constexpr uintptr_t VTableRva = 0x75ce458;
    }

    namespace RBXtransport {
         inline constexpr uintptr_t AppRTTI = 0x7ce3db0;
         inline constexpr uintptr_t ClientDestructor = 0x45eb840;
         inline constexpr uintptr_t ClientRtti = 0x7d8a198;
         inline constexpr uintptr_t ClientVTable = 0x76191c0;
    }

    namespace RakNet {
         inline constexpr uintptr_t Connect = 0x322d260;
         inline constexpr uintptr_t ConvertItemEnumToString = 0x4db12c0;
         inline constexpr uintptr_t DeallocatePacket = 0x3251bd0;
         inline constexpr uintptr_t Receive = 0x32314c0;
         inline constexpr uintptr_t Send = 0x3230ea0;
         inline constexpr uintptr_t Shutdown = 0x322d3f0;
         inline constexpr uintptr_t Startup = 0x322a990;
         inline constexpr uintptr_t VTableRva = 0x75b0990;
    }

    namespace Raycast {
         inline constexpr uintptr_t BoundDescName = 0x8;
         inline constexpr uintptr_t RaycastBoundDesc = 0x8ad1630;
         inline constexpr uintptr_t RaycastBoundFn = 0xb0;
         inline constexpr uintptr_t RaycastBoundFnRva = 0xa806b0;
         inline constexpr uintptr_t RaycastDescriptorRva = 0x8ad1630;
    }

    namespace RbxAnalyticsService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x936ac70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88e96a0;
         inline constexpr uintptr_t VTableRva = 0x7519858;
    }

    namespace RecommendationService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93e7e00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89bbe90;
         inline constexpr uintptr_t VTableRva = 0x7676288;
    }

    namespace Reflection {
         inline constexpr uintptr_t BoundFn = 0xb0;
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t ClassDescCreatable = 0x1c4;
         inline constexpr uintptr_t CreatorTable = 0x937fa48;
         inline constexpr uintptr_t DescName = 0x8;
         inline constexpr uintptr_t DescOwner = 0x30;
         inline constexpr uintptr_t EntryValue = 0x8;
         inline constexpr uintptr_t FuncAdjust = 0xb8;
         inline constexpr uintptr_t GetProperty = 0x5133790;
         inline constexpr uintptr_t TableEmpty = 0x0;
         inline constexpr uintptr_t TableEnd = 0x8;
         inline constexpr uintptr_t TableStart = 0x0;
         inline constexpr uintptr_t TableStride = 0x10;
         inline constexpr uintptr_t TupleCtrlVtable = 0x7431c38;
    }

    namespace ReflectionType {
         inline constexpr uintptr_t Name = 0x8;
         inline constexpr uintptr_t Tag = 0x28;
         inline constexpr uintptr_t TypeId = 0x30;
    }

    namespace RegionNode {
         inline constexpr uintptr_t Key = 0x10;
         inline constexpr uintptr_t SlotStride = 0x10;
         inline constexpr uintptr_t Slots = 0x68;
    }

    namespace RegionSlot {
         inline constexpr uintptr_t Entry = 0x8;
    }

    namespace RemoteEvent {
         inline constexpr uintptr_t BaseClassRva = 0x8990c90;
         inline constexpr uintptr_t Creator = 0x93154b0;
         inline constexpr uintptr_t FireServer = 0x3fe2f40;
         inline constexpr uintptr_t InstanceArgumentMeta0 = 0x937fb40;
         inline constexpr uintptr_t InstanceArgumentMeta1 = 0x92af650;
         inline constexpr uintptr_t OnClientEvent = 0x3fe2030;
         inline constexpr uintptr_t OnServerEvent = 0x3fe1fe0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89915a8;
         inline constexpr uintptr_t VTableRva = 0x7610240;
    }

    namespace RemoteFunction {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9315260;
         inline constexpr uintptr_t InvokeServer = 0x405a6e0;
         inline constexpr uintptr_t OnClientInvoke = 0x405ae30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8991578;
         inline constexpr uintptr_t VTableRva = 0x760fd58;
    }

    namespace RemoteSpy {
         inline constexpr uintptr_t RemoteEventVTableRva = 0x7610240;
    }

    namespace RenderJob {
         inline constexpr uintptr_t FakeDataModel = 0x38;
         inline constexpr uintptr_t FrameDt = 0x358;
         inline constexpr uintptr_t FrameDtAlt = 0x350;
         inline constexpr uintptr_t RealDataModel = 0x1f0;
         inline constexpr uintptr_t RenderView = 0x1e0;
    }

    namespace RenderView {
         inline constexpr uintptr_t DeviceD3D11 = 0x10;
         inline constexpr uintptr_t LightingValid = 0x0;
         inline constexpr uintptr_t RenderValid = 0x0;
         inline constexpr uintptr_t SkyValid = 0x28d;
         inline constexpr uintptr_t SkyboxValid = 0x28d;
         inline constexpr uintptr_t VisualEngine = 0x20;
    }

    namespace RenderingTest {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9315010;
         inline constexpr uintptr_t Description = 0xa0;
         inline constexpr uintptr_t PerfTest = 0x124;
         inline constexpr uintptr_t ShouldSkip = 0x125;
         inline constexpr uintptr_t Ticket = 0xc0;
         inline constexpr uintptr_t Timeout = 0x120;
         inline constexpr uintptr_t TypeDescriptorRva = 0x877aad0;
         inline constexpr uintptr_t VTableRva = 0x75e4270;
    }

    namespace ReplicatedFirst {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9314dc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8983130;
         inline constexpr uintptr_t VTableRva = 0x75e39e8;
    }

    namespace ReplicatedStorage {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93013e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a4290;
         inline constexpr uintptr_t VTableRva = 0x7645a90;
    }

    namespace ReverbSoundEffect {
         inline constexpr uintptr_t BaseClassRva = 0x89add20;
         inline constexpr uintptr_t Creator = 0x93479b0;
         inline constexpr uintptr_t DecayTime = 0xe0;
         inline constexpr uintptr_t Density = 0xe4;
         inline constexpr uintptr_t Diffusion = 0xe8;
         inline constexpr uintptr_t DryLevel = 0xec;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89ade58;
         inline constexpr uintptr_t VTableRva = 0x7657cb0;
         inline constexpr uintptr_t WetLevel = 0xf0;
    }

    namespace RigidConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Creator = 0x92edb30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f4148;
         inline constexpr uintptr_t VTableRva = 0x745f5f0;
    }

    namespace RobloxReplicatedStorage {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9301190;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a41c8;
         inline constexpr uintptr_t VTableRva = 0x7645580;
    }

    namespace RobloxServerStorage {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9300f40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a40f0;
         inline constexpr uintptr_t VTableRva = 0x7645060;
    }

    namespace RobloxString {
         inline constexpr uintptr_t Size = 0x10;
         inline constexpr uintptr_t SsoCapacity = 0xf;
    }

    namespace RocketPropulsion {
         inline constexpr uintptr_t Active = 0x2b8;
         inline constexpr uintptr_t BaseClassRva = 0x877b0b8;
         inline constexpr uintptr_t CartoonFactor = 0x298;
         inline constexpr uintptr_t Creator = 0x92ed890;
         inline constexpr uintptr_t MaxSpeed = 0x29c;
         inline constexpr uintptr_t MaxThrust = 0x2a0;
         inline constexpr uintptr_t TargetRadius = 0x2a4;
         inline constexpr uintptr_t ThrustD = 0x2a8;
         inline constexpr uintptr_t ThrustP = 0x2ac;
         inline constexpr uintptr_t TurnD = 0x2b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899fd20;
         inline constexpr uintptr_t VTableRva = 0x76337f8;
    }

    namespace RodConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Creator = 0x92ed640;
         inline constexpr uintptr_t Length = 0x158;
         inline constexpr uintptr_t LimitAngle0 = 0x15c;
         inline constexpr uintptr_t LimitAngle1 = 0x160;
         inline constexpr uintptr_t LimitsEnabled = 0x168;
         inline constexpr uintptr_t Thickness = 0x164;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f4020;
         inline constexpr uintptr_t VTableRva = 0x745ed58;
    }

    namespace RopeConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Creator = 0x92ed3f0;
         inline constexpr uintptr_t Length = 0x158;
         inline constexpr uintptr_t Restitution = 0x15c;
         inline constexpr uintptr_t Thickness = 0x160;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3f08;
         inline constexpr uintptr_t VTableRva = 0x745e528;
         inline constexpr uintptr_t WinchEnabled = 0x174;
         inline constexpr uintptr_t WinchForce = 0x164;
         inline constexpr uintptr_t WinchResponsiveness = 0x168;
         inline constexpr uintptr_t WinchSpeed = 0x16c;
         inline constexpr uintptr_t WinchTarget = 0x170;
    }

    namespace RtMessagingService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9353290;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8921308;
         inline constexpr uintptr_t VTableRva = 0x75507e8;
    }

    namespace RunService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t HeartbeatFPS = 0xc8;
         inline constexpr uintptr_t HeartbeatTask = 0xd8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x898f910;
         inline constexpr uintptr_t VTableRva = 0x760a078;
    }

    namespace RunningAverageItemDouble {
         inline constexpr uintptr_t BaseClassRva = 0x8848a50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89817a8;
         inline constexpr uintptr_t VTableRva = 0x75db1f0;
    }

    namespace RunningAverageItemInt {
         inline constexpr uintptr_t BaseClassRva = 0x8848a50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89818c8;
         inline constexpr uintptr_t VTableRva = 0x75db470;
    }

    namespace RuntimeContentService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9313ae0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89908d0;
         inline constexpr uintptr_t VTableRva = 0x760b838;
    }

    namespace RuntimeScriptService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88b9108;
         inline constexpr uintptr_t VTableRva = 0x74f8de8;
    }

    namespace SafetyService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9352de0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89365e0;
         inline constexpr uintptr_t VTableRva = 0x756f280;
    }

    namespace ScreenGui {
         inline constexpr uintptr_t BaseClassRva = 0x88e5650;
         inline constexpr uintptr_t ClipToDeviceSafeArea = 0x514;
         inline constexpr uintptr_t Creator = 0x92e2540;
         inline constexpr uintptr_t DisplayOrder = 0x508;
         inline constexpr uintptr_t Enabled = 0x260;
         inline constexpr uintptr_t IgnoresTitleBarReservation = 0x515;
         inline constexpr uintptr_t OnTopOfCoreBlur = 0x516;
         inline constexpr uintptr_t ResetOnSpawn = 0x261;
         inline constexpr uintptr_t ScreenInsets = 0x510;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8958e88;
         inline constexpr uintptr_t VTableRva = 0x759ad48;
         inline constexpr uintptr_t ZIndexBehavior = 0x25c;
    }

    namespace ScreenshotHud {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t CloseButtonPosition = 0xd8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8982c48;
         inline constexpr uintptr_t VTableRva = 0x75e2370;
    }

    namespace Script {
         inline constexpr uintptr_t BaseClassRva = 0x89309d0;
         inline constexpr uintptr_t ByteCode = 0x268;
         inline constexpr uintptr_t Creator = 0x9352200;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x188;
         inline constexpr uintptr_t Source = 0x170;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8931060;
         inline constexpr uintptr_t VTableRva = 0x7567088;
    }

    namespace ScriptContext {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9352b90;
         inline constexpr uintptr_t RequireBypass = 0x0;
         inline constexpr uintptr_t Resume = 0x20ea0b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89309f8;
         inline constexpr uintptr_t VTable = 0x7566098;
         inline constexpr uintptr_t VTableRva = 0x7566098;
    }

    namespace ScriptProfilerService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9352450;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8931140;
         inline constexpr uintptr_t VTableRva = 0x7567678;
    }

    namespace ScriptRegistrationService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9351fb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8931028;
         inline constexpr uintptr_t VTableRva = 0x7566848;
    }

    namespace ScriptService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88b5508;
         inline constexpr uintptr_t VTableRva = 0x74f6b30;
    }

    namespace ScrollingFrame {
         inline constexpr uintptr_t BaseClassRva = 0x89568e0;
         inline constexpr uintptr_t CanvasPosition = 0x73c;
         inline constexpr uintptr_t Creator = 0x92e22f0;
         inline constexpr uintptr_t ScrollBarThickness = 0x768;
         inline constexpr uintptr_t ScrollRate = 0x76c;
         inline constexpr uintptr_t ScrollVelocity = 0x74c;
         inline constexpr uintptr_t ScrollingEnabled = 0x77c;
         inline constexpr uintptr_t SmoothScroll = 0x77d;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8958d78;
         inline constexpr uintptr_t VTableRva = 0x7599570;
    }

    namespace Seat {
         inline constexpr uintptr_t BaseClassRva = 0x87f3990;
         inline constexpr uintptr_t Creator = 0x92eca60;
         inline constexpr uintptr_t Occupant = 0x200;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3e58;
         inline constexpr uintptr_t VTableRva = 0x745dd90;
    }

    namespace Selection {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t ShowActiveInstanceHighlight = 0xb4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x877aa18;
         inline constexpr uintptr_t VTableRva = 0x75c38c8;
    }

    namespace SelectionBox {
         inline constexpr uintptr_t BaseClassRva = 0x8982bc0;
         inline constexpr uintptr_t Creator = 0x9312f40;
         inline constexpr uintptr_t LineThickness = 0xfc;
         inline constexpr uintptr_t StudioSelectionBox = 0x104;
         inline constexpr uintptr_t SurfaceColor3 = 0xf0;
         inline constexpr uintptr_t SurfaceTransparency = 0x100;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8982b18;
         inline constexpr uintptr_t VTableRva = 0x75e1a78;
    }

    namespace SelectionLasso {
         inline constexpr uintptr_t BaseClassRva = 0x89598b8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8982938;
         inline constexpr uintptr_t VTableRva = 0x75e1060;
    }

    namespace SelectionPointLasso {
         inline constexpr uintptr_t BaseClassRva = 0x8982938;
         inline constexpr uintptr_t Creator = 0x93127b0;
         inline constexpr uintptr_t Point = 0xf8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8982a50;
         inline constexpr uintptr_t VTableRva = 0x75e1720;
    }

    namespace SelectionSphere {
         inline constexpr uintptr_t BaseClassRva = 0x897ee70;
         inline constexpr uintptr_t Creator = 0x93122b0;
         inline constexpr uintptr_t SurfaceColor3 = 0xf0;
         inline constexpr uintptr_t SurfaceTransparency = 0xfc;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89828b0;
         inline constexpr uintptr_t VTableRva = 0x75dffe0;
    }

    namespace SensorBase {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3d58;
         inline constexpr uintptr_t VTableRva = 0x745c938;
    }

    namespace ServiceProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8777ec8;
         inline constexpr uintptr_t VTableRva = 0x75b4c18;
    }

    namespace SessionService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x92f7340;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f8630;
         inline constexpr uintptr_t VTableRva = 0x747c148;
    }

    namespace SharedTableRegistry {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9351880;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8930ef0;
         inline constexpr uintptr_t VTableRva = 0x75665a8;
    }

    namespace Shirt {
         inline constexpr uintptr_t BaseClassRva = 0x8920f08;
         inline constexpr uintptr_t Creator = 0x93513e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8921048;
         inline constexpr uintptr_t VTableRva = 0x754fa28;
    }

    namespace ShirtGraphic {
         inline constexpr uintptr_t BaseClassRva = 0x8920f80;
         inline constexpr uintptr_t Creator = 0x9351630;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89210d8;
         inline constexpr uintptr_t VTableRva = 0x75502c8;
    }

    namespace Signals {
         inline constexpr uintptr_t Disconnect = 0x1fd8140;
         inline constexpr uintptr_t FireMouseClick = 0xf8;
         inline constexpr uintptr_t FireMouseHoverEnter = 0x108;
         inline constexpr uintptr_t FireMouseHoverLeave = 0x110;
         inline constexpr uintptr_t FireRightMouseClick = 0x100;
         inline constexpr uintptr_t IsLegalSendEvent = 0x47321a0;
    }

    namespace SkateboardController {
         inline constexpr uintptr_t BaseClassRva = 0x897da88;
         inline constexpr uintptr_t Creator = 0x9311720;
         inline constexpr uintptr_t Throttle = 0x104;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0528;
         inline constexpr uintptr_t VTableRva = 0x7636cd8;
    }

    namespace SkateboardPlatform {
         inline constexpr uintptr_t BaseClassRva = 0x87f3990;
         inline constexpr uintptr_t Creator = 0x92ec520;
         inline constexpr uintptr_t Steer = 0x214;
         inline constexpr uintptr_t Throttle = 0x218;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3c50;
         inline constexpr uintptr_t VTableRva = 0x745be30;
    }

    namespace Skin {
         inline constexpr uintptr_t BaseClassRva = 0x8920f80;
         inline constexpr uintptr_t Creator = 0x9351190;
         inline constexpr uintptr_t SkinColor = 0xa8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89211d0;
         inline constexpr uintptr_t VTableRva = 0x7550028;
    }

    namespace Sky {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x93114d0;
         inline constexpr uintptr_t DrawAdv = 0x4304bea;
         inline constexpr uintptr_t DrawCubeCallB = 0x42fbb79;
         inline constexpr uintptr_t DrawSkyEnv = 0x4304310;
         inline constexpr uintptr_t MoonAngularSize = 0x22c;
         inline constexpr uintptr_t MoonTextureId = 0xb0;
         inline constexpr uintptr_t SkyThread = 0x4300ae0;
         inline constexpr uintptr_t SkyboxBk = 0xe0;
         inline constexpr uintptr_t SkyboxDn = 0x110;
         inline constexpr uintptr_t SkyboxFt = 0x140;
         inline constexpr uintptr_t SkyboxLf = 0x170;
         inline constexpr uintptr_t SkyboxOrientation = 0x220;
         inline constexpr uintptr_t SkyboxRt = 0x1a0;
         inline constexpr uintptr_t SkyboxUp = 0x1d0;
         inline constexpr uintptr_t StarCount = 0x230;
         inline constexpr uintptr_t SunAngularSize = 0x234;
         inline constexpr uintptr_t SunTextureId = 0x200;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0ad8;
         inline constexpr uintptr_t VTableRva = 0x763ab58;
    }

    namespace SlimAnimationReplicationService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9310fe0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8982320;
         inline constexpr uintptr_t VTableRva = 0x75de1a8;
    }

    namespace SlimContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x88e8928;
         inline constexpr uintptr_t Creator = 0x936a580;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88e8a00;
         inline constexpr uintptr_t VTableRva = 0x75187b8;
    }

    namespace SlimReplicationService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9310b40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8982128;
         inline constexpr uintptr_t VTableRva = 0x75dd568;
    }

    namespace Smoke {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Creator = 0x93106a0;
         inline constexpr uintptr_t Enabled = 0xc0;
         inline constexpr uintptr_t LocalTransparencyModifier = 0xac;
         inline constexpr uintptr_t Opacity = 0xb4;
         inline constexpr uintptr_t RiseVelocity = 0xb8;
         inline constexpr uintptr_t Size = 0xbc;
         inline constexpr uintptr_t TimeScale = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0a70;
         inline constexpr uintptr_t VTableRva = 0x763a3e0;
    }

    namespace SmoothClusterGeometry {
         inline constexpr uintptr_t GridOld = 0x48;
         inline constexpr uintptr_t RegionCount = 0xb8;
         inline constexpr uintptr_t Regions = 0xb0;
    }

    namespace Snap {
         inline constexpr uintptr_t BaseClassRva = 0x87f5da8;
         inline constexpr uintptr_t Creator = 0x92ec070;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f5c40;
         inline constexpr uintptr_t VTableRva = 0x746ff10;
    }

    namespace SocialService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9310200;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89913f8;
         inline constexpr uintptr_t VTableRva = 0x760ec28;
    }

    namespace SolidModelContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x88e8928;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897de68;
         inline constexpr uintptr_t VTableRva = 0x75c5b60;
    }

    namespace Sound {
         inline constexpr uintptr_t AcousticSimulationEnabled = 0x114;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9347260;
         inline constexpr uintptr_t IsPlaying = 0x118;
         inline constexpr uintptr_t Looped = 0x115;
         inline constexpr uintptr_t MaxDistance = 0x100;
         inline constexpr uintptr_t PlayOnRemove = 0x116;
         inline constexpr uintptr_t PlaybackRegion = 0xf0;
         inline constexpr uintptr_t PlaybackRegionsEnabled = 0x117;
         inline constexpr uintptr_t PlaybackSpeed = 0xfc;
         inline constexpr uintptr_t Playing = 0x118;
         inline constexpr uintptr_t RollOffMaxDistance = 0x100;
         inline constexpr uintptr_t RollOffMinDistance = 0x104;
         inline constexpr uintptr_t RollOffMode = 0x108;
         inline constexpr uintptr_t SoundGroup = 0xd0;
         inline constexpr uintptr_t SoundId = 0xb0;
         inline constexpr uintptr_t TimePositionReplicator = 0xe0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89ad9e8;
         inline constexpr uintptr_t VTableRva = 0x76570d0;
         inline constexpr uintptr_t Volume = 0x110;
    }

    namespace SoundGroup {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9347510;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89ae228;
         inline constexpr uintptr_t VTableRva = 0x765b6a8;
         inline constexpr uintptr_t Volume = 0xa0;
    }

    namespace SoundService {
         inline constexpr uintptr_t AcousticSimulationEnabled = 0x160;
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x930fce0;
         inline constexpr uintptr_t DiffractionEnabled = 0x161;
         inline constexpr uintptr_t DistanceFactor = 0x14c;
         inline constexpr uintptr_t DopplerScale = 0x150;
         inline constexpr uintptr_t IsNewExpForAudioApiByDefault = 0x162;
         inline constexpr uintptr_t ListenerCFrame = 0x108;
         inline constexpr uintptr_t OcclusionEnabled = 0x163;
         inline constexpr uintptr_t RespectFilteringEnabled = 0x164;
         inline constexpr uintptr_t ReverbEnabled = 0x165;
         inline constexpr uintptr_t RolloffScale = 0x158;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89ad798;
         inline constexpr uintptr_t VTableRva = 0x7656a10;
    }

    namespace Sparkles {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x930fa90;
         inline constexpr uintptr_t Enabled = 0xb4;
         inline constexpr uintptr_t LocalTransparencyModifier = 0xac;
         inline constexpr uintptr_t SparkleColor = 0xa0;
         inline constexpr uintptr_t TimeScale = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8981ca0;
         inline constexpr uintptr_t VTableRva = 0x75dc5e8;
    }

    namespace SpawnLocation {
         inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1d8;
         inline constexpr uintptr_t BaseClassRva = 0x87f3990;
         inline constexpr uintptr_t Creator = 0x92ebe20;
         inline constexpr uintptr_t Duration = 0x1d0;
         inline constexpr uintptr_t Enabled = 0x174;
         inline constexpr uintptr_t ForcefieldDuration = 0x1d0;
         inline constexpr uintptr_t Neutral = 0x1da;
         inline constexpr uintptr_t TeamColor = 0x1d4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3b08;
         inline constexpr uintptr_t VTableRva = 0x7459670;
    }

    namespace SpawnerService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3890;
         inline constexpr uintptr_t VTableRva = 0x7459a50;
    }

    namespace SpecialMesh {
         inline constexpr uintptr_t BaseClassRva = 0x899bdd8;
         inline constexpr uintptr_t Creator = 0x92f9f80;
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899bdb0;
         inline constexpr uintptr_t VTableRva = 0x761f3b8;
    }

    namespace SphereHandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x897f260;
         inline constexpr uintptr_t Creator = 0x930f5e0;
         inline constexpr uintptr_t DoubleSided = 0x198;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897ecd0;
         inline constexpr uintptr_t VTableRva = 0x75cea98;
    }

    namespace SpotLight {
         inline constexpr uintptr_t BaseClassRva = 0x89a0a10;
         inline constexpr uintptr_t Creator = 0x930f390;
         inline constexpr uintptr_t Range = 0xc8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a08c0;
         inline constexpr uintptr_t VTableRva = 0x76399b0;
    }

    namespace SpringConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Coils = 0x158;
         inline constexpr uintptr_t Creator = 0x92ebbd0;
         inline constexpr uintptr_t Damping = 0x15c;
         inline constexpr uintptr_t FreeLength = 0x160;
         inline constexpr uintptr_t LimitsEnabled = 0x17c;
         inline constexpr uintptr_t MaxForce = 0x164;
         inline constexpr uintptr_t MaxLength = 0x168;
         inline constexpr uintptr_t MinLength = 0x16c;
         inline constexpr uintptr_t Radius = 0x170;
         inline constexpr uintptr_t Stiffness = 0x174;
         inline constexpr uintptr_t Thickness = 0x178;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3858;
         inline constexpr uintptr_t VTableRva = 0x7458940;
    }

    namespace StarterCharacterScripts {
         inline constexpr uintptr_t BaseClassRva = 0x89a30e8;
         inline constexpr uintptr_t Creator = 0x9305cd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a3018;
         inline constexpr uintptr_t VTableRva = 0x7641938;
    }

    namespace StarterGear {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x930eef0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0210;
         inline constexpr uintptr_t VTableRva = 0x7634c48;
    }

    namespace StarterGui {
         inline constexpr uintptr_t BaseClassRva = 0x8958af0;
         inline constexpr uintptr_t ProcessUserInput = 0x184;
         inline constexpr uintptr_t ResetPlayerGuiOnSpawn = 0x185;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8958960;
         inline constexpr uintptr_t VTableRva = 0x7598460;
    }

    namespace StarterPack {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a02c0;
         inline constexpr uintptr_t VTableRva = 0x7635328;
    }

    namespace StarterPlayer {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t CameraMaxZoomDistance = 0xc4;
         inline constexpr uintptr_t CameraMinZoomDistance = 0xc8;
         inline constexpr uintptr_t CharacterJumpHeight = 0xd0;
         inline constexpr uintptr_t CharacterJumpPower = 0xd4;
         inline constexpr uintptr_t CharacterMaxSlopeAngle = 0xd8;
         inline constexpr uintptr_t CharacterWalkSpeed = 0xdc;
         inline constexpr uintptr_t Creator = 0x92ff9c0;
         inline constexpr uintptr_t LoadCharacterAppearance = 0x11f;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a3270;
         inline constexpr uintptr_t UserEmotesEnabled = 0x120;
         inline constexpr uintptr_t VTableRva = 0x7642440;
    }

    namespace StarterPlayerScripts {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92fde80;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a30e8;
         inline constexpr uintptr_t VTableRva = 0x7641ba0;
    }

    namespace StateMachineTransitionDefinition {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92d30a0;
         inline constexpr uintptr_t Priority = 0xd8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8792ca8;
         inline constexpr uintptr_t VTableRva = 0x7402340;
    }

    namespace Stats {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89816e8;
         inline constexpr uintptr_t VTableRva = 0x75daf78;
    }

    namespace StatsItem {
         inline constexpr uintptr_t BaseClassRva = 0x8848a50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x898a4e8;
         inline constexpr uintptr_t VTableRva = 0x7600f88;
         inline constexpr uintptr_t Value = 0x98;
    }

    namespace Status {
         inline constexpr uintptr_t BaseClassRva = 0x87f25f0;
         inline constexpr uintptr_t Creator = 0x9350cf0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8920e78;
         inline constexpr uintptr_t VTableRva = 0x754e0b8;
    }

    namespace StringValue {
         inline constexpr uintptr_t BaseClassRva = 0x8836330;
         inline constexpr uintptr_t Creator = 0x9343a70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a5d80;
         inline constexpr uintptr_t VTableRva = 0x764ba00;
    }

    namespace StudioData {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x930e580;
         inline constexpr uintptr_t EnableScriptCollabByDefaultOnLoad = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8981668;
         inline constexpr uintptr_t VTableRva = 0x75d9b30;
    }

    namespace StyleDerive {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x93735b0;
         inline constexpr uintptr_t Index = 0xb0;
         inline constexpr uintptr_t Priority = 0xb4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8915978;
         inline constexpr uintptr_t VTableRva = 0x7539f70;
    }

    namespace StyleLink {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9373310;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8915858;
         inline constexpr uintptr_t VTableRva = 0x7539a90;
    }

    namespace StyleQuery {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92e1df0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8958890;
         inline constexpr uintptr_t VTableRva = 0x7597468;
    }

    namespace StyleRule {
         inline constexpr uintptr_t BaseClassRva = 0x8915770;
         inline constexpr uintptr_t Creator = 0x93730c0;
         inline constexpr uintptr_t Index = 0x158;
         inline constexpr uintptr_t Priority = 0x15c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8915828;
         inline constexpr uintptr_t VTableRva = 0x75395a0;
    }

    namespace StyleSheet {
         inline constexpr uintptr_t BaseClassRva = 0x8915770;
         inline constexpr uintptr_t Creator = 0x9372e70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8915740;
         inline constexpr uintptr_t VTableRva = 0x7539090;
    }

    namespace StylingService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9372c00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89155e0;
         inline constexpr uintptr_t VTableRva = 0x7538df0;
    }

    namespace SunRaysEffect {
         inline constexpr uintptr_t BaseClassRva = 0x897e6b8;
         inline constexpr uintptr_t Creator = 0x92f8ab0;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Spread = 0xa4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897e710;
         inline constexpr uintptr_t VTableRva = 0x75c9560;
    }

    namespace SurfaceAppearance {
         inline constexpr uintptr_t AlphaMode = 0x1d8;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Color = 0x1c0;
         inline constexpr uintptr_t ColorMap = 0xb0;
         inline constexpr uintptr_t ColorMapContent = 0xa0;
         inline constexpr uintptr_t Creator = 0x930e330;
         inline constexpr uintptr_t EmissiveMaskContent = 0xe0;
         inline constexpr uintptr_t EmissiveStrength = 0x1dc;
         inline constexpr uintptr_t EmissiveTint = 0x1cc;
         inline constexpr uintptr_t MetalnessMap = 0x110;
         inline constexpr uintptr_t NormalMap = 0x140;
         inline constexpr uintptr_t RoughnessMap = 0x170;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897df70;
         inline constexpr uintptr_t VTableRva = 0x75c69b0;
    }

    namespace SurfaceGui {
         inline constexpr uintptr_t AlwaysOnTop = 0x634;
         inline constexpr uintptr_t BaseClassRva = 0x88e56d8;
         inline constexpr uintptr_t Brightness = 0x610;
         inline constexpr uintptr_t CanvasSize = 0x608;
         inline constexpr uintptr_t ClipsDescendants = 0x635;
         inline constexpr uintptr_t Creator = 0x92e1900;
         inline constexpr uintptr_t HorizontalCurvature = 0x614;
         inline constexpr uintptr_t MaxDistance = 0x61c;
         inline constexpr uintptr_t PixelsPerStud = 0x620;
         inline constexpr uintptr_t ToolPunchThroughDistance = 0x62c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8956a58;
         inline constexpr uintptr_t VTableRva = 0x7589ff8;
         inline constexpr uintptr_t ZOffset = 0x630;
    }

    namespace SurfaceGuiBase {
         inline constexpr uintptr_t BaseClassRva = 0x88e5650;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88e56d8;
         inline constexpr uintptr_t VTableRva = 0x7596f20;
    }

    namespace SurfaceLight {
         inline constexpr uintptr_t BaseClassRva = 0x89a0a10;
         inline constexpr uintptr_t Creator = 0x930e0e0;
         inline constexpr uintptr_t Range = 0xc8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0968;
         inline constexpr uintptr_t VTableRva = 0x7639c58;
    }

    namespace SwimController {
         inline constexpr uintptr_t AccelerationTime = 0xc8;
         inline constexpr uintptr_t BaseClassRva = 0x87f3718;
         inline constexpr uintptr_t Creator = 0x92eb980;
         inline constexpr uintptr_t PitchMaxTorque = 0xcc;
         inline constexpr uintptr_t PitchSpeedFactor = 0xd0;
         inline constexpr uintptr_t RollMaxTorque = 0xd4;
         inline constexpr uintptr_t RollSpeedFactor = 0xd8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3638;
         inline constexpr uintptr_t VTableRva = 0x7458208;
    }

    namespace Task {
         inline constexpr uintptr_t Desynchronize = 0x21ab180;
         inline constexpr uintptr_t Synchronize = 0x21aac40;
         inline constexpr uintptr_t Wait = 0x21acb90;
    }

    namespace TaskScheduler {
         inline constexpr uintptr_t Creator = 0x930dc30;
         inline constexpr uintptr_t JobEnd = 0xd0;
         inline constexpr uintptr_t JobName = 0x18;
         inline constexpr uintptr_t JobStart = 0xc8;
         inline constexpr uintptr_t MaxFPS = 0x0;
         inline constexpr uintptr_t Pointer = 0x939d9e8;
    }

    namespace Team {
         inline constexpr uintptr_t AutoAssignable = 0xa4;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t BrickColor = 0xa0;
         inline constexpr uintptr_t Creator = 0x930d790;
         inline constexpr uintptr_t Score = 0x9c;
         inline constexpr uintptr_t TeamColor = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897d0b0;
         inline constexpr uintptr_t VTableRva = 0x75c3100;
    }

    namespace Teams {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x930d540;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897cc78;
         inline constexpr uintptr_t VTableRva = 0x75c1f48;
    }

    namespace TechniqueArray {
         inline constexpr uintptr_t BeginOffset = 0x0;
         inline constexpr uintptr_t EndOffset = 0x8;
         inline constexpr uintptr_t EntryStride = 0x88;
    }

    namespace TelemetryService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x942c720;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89d42d0;
         inline constexpr uintptr_t VTableRva = 0x7690e58;
    }

    namespace TeleportOptions {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x930d090;
         inline constexpr uintptr_t ForcePublicServer = 0x118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8845a08;
         inline constexpr uintptr_t VTableRva = 0x74ab850;
    }

    namespace TeleportService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t CustomizedTeleportUI = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8990be0;
         inline constexpr uintptr_t VTableRva = 0x760ce78;
    }

    namespace TemporaryCageMeshProvider {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8920e18;
         inline constexpr uintptr_t VTableRva = 0x754d9e8;
    }

    namespace Terrain {
         inline constexpr uintptr_t BaseClassRva = 0x87f2f28;
         inline constexpr uintptr_t Creator = 0x9305390;
         inline constexpr uintptr_t Decoration = 0x230;
         inline constexpr uintptr_t ExpandedTerrainResolved = 0x231;
         inline constexpr uintptr_t GrassLength = 0x218;
         inline constexpr uintptr_t MaterialColors = 0x4e8;
         inline constexpr uintptr_t SmoothVoxelsUpgraded = 0x232;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8990958;
         inline constexpr uintptr_t VTableRva = 0x760c9f0;
         inline constexpr uintptr_t WaterColor = 0x208;
         inline constexpr uintptr_t WaterReflectance = 0x61;
         inline constexpr uintptr_t WaterTransparency = 0x224;
         inline constexpr uintptr_t WaterWaveSize = 0x228;
         inline constexpr uintptr_t WaterWaveSpeed = 0x22c;
    }

    namespace TerrainDetail {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t ColorMapContent = 0xa0;
         inline constexpr uintptr_t Creator = 0x9305a80;
         inline constexpr uintptr_t EmissiveMaskContent = 0xd0;
         inline constexpr uintptr_t EmissiveStrength = 0x1cc;
         inline constexpr uintptr_t EmissiveTint = 0x1c0;
         inline constexpr uintptr_t MetalnessMapContent = 0x100;
         inline constexpr uintptr_t NormalMapContent = 0x130;
         inline constexpr uintptr_t RoughnessMapContent = 0x160;
         inline constexpr uintptr_t StudsPerTile = 0x1d8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897fe30;
         inline constexpr uintptr_t VTableRva = 0x75d1bc8;
    }

    namespace TerrainGrid {
         inline constexpr uintptr_t Grid = 0x278;
         inline constexpr uintptr_t MapHead = 0x30;
         inline constexpr uintptr_t MapSize = 0x38;
         inline constexpr uintptr_t NodeKey = 0x10;
         inline constexpr uintptr_t NodeNext = 0x0;
         inline constexpr uintptr_t NodeOctMask = 0x8c;
         inline constexpr uintptr_t NodeRowIndices = 0x20;
         inline constexpr uintptr_t NodeRows = 0x28;
         inline constexpr uintptr_t NodeStride = 0x30;
         inline constexpr uintptr_t SharedRowsRva = 0x8f5ac20;
    }

    namespace TerrainRegion {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9304ef0;
         inline constexpr uintptr_t ExtentsMax = 0xa0;
         inline constexpr uintptr_t ExtentsMin = 0xa6;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897fdb0;
         inline constexpr uintptr_t VTableRva = 0x75d16f8;
    }

    namespace TestService {
         inline constexpr uintptr_t AutoRuns = 0xf8;
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x930b900;
         inline constexpr uintptr_t ErrorCount = 0xe8;
         inline constexpr uintptr_t ExecuteWithStudioRun = 0xf9;
         inline constexpr uintptr_t IsPhysicsEnvironmentalThrottled = 0xfa;
         inline constexpr uintptr_t IsSleepAllowed = 0xfb;
         inline constexpr uintptr_t NumberOfPlayers = 0xec;
         inline constexpr uintptr_t SimulateSecondsLag = 0xd8;
         inline constexpr uintptr_t TestCount = 0xf0;
         inline constexpr uintptr_t Timeout = 0xe0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89912e8;
         inline constexpr uintptr_t VTableRva = 0x760e618;
         inline constexpr uintptr_t WarnCount = 0xf4;
    }

    namespace TextBox {
         inline constexpr uintptr_t BaseClassRva = 0x89568e0;
         inline constexpr uintptr_t Confidential = 0xb59;
         inline constexpr uintptr_t ContentText = 0xa30;
         inline constexpr uintptr_t Creator = 0x92e16b0;
         inline constexpr uintptr_t HasFocus = 0xb5a;
         inline constexpr uintptr_t LineHeight = 0xb28;
         inline constexpr uintptr_t LocalizationMatchIdentifier = 0xa50;
         inline constexpr uintptr_t LocalizationMatchedSourceText = 0xa70;
         inline constexpr uintptr_t LocalizedPlaceholderText = 0xa90;
         inline constexpr uintptr_t ManualFocusRelease = 0xb5b;
         inline constexpr uintptr_t MultiLine = 0xb5c;
         inline constexpr uintptr_t OverlayNativeInput = 0xb5d;
         inline constexpr uintptr_t ShouldEmitReturnEvents = 0xb5f;
         inline constexpr uintptr_t ShouldEmitTabEvents = 0xb60;
         inline constexpr uintptr_t ShouldEmitUpAndDownArrowEvents = 0xb61;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89569d0;
         inline constexpr uintptr_t VTableRva = 0x7589808;
    }

    namespace TextBoxService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x930b460;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8980d68;
         inline constexpr uintptr_t VTableRva = 0x75d71d8;
    }

    namespace TextButton {
         inline constexpr uintptr_t AutoButtonColor = 0x6ac;
         inline constexpr uintptr_t BaseClassRva = 0x8958790;
         inline constexpr uintptr_t Confidential = 0xda4;
         inline constexpr uintptr_t ContentText = 0xcb8;
         inline constexpr uintptr_t Creator = 0x92e1460;
         inline constexpr uintptr_t LineHeight = 0xd80;
         inline constexpr uintptr_t LocalizationMatchIdentifier = 0xcd8;
         inline constexpr uintptr_t LocalizationMatchedSourceText = 0xcf8;
         inline constexpr uintptr_t LocalizedText = 0xd18;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xd84;
         inline constexpr uintptr_t Modal = 0x6ad;
         inline constexpr uintptr_t OpenTypeFeatures = 0xd60;
         inline constexpr uintptr_t RichText = 0xda5;
         inline constexpr uintptr_t Selected = 0x6ae;
         inline constexpr uintptr_t Text = 0xd38;
         inline constexpr uintptr_t TextColor3 = 0xd68;
         inline constexpr uintptr_t TextDirection = 0xd88;
         inline constexpr uintptr_t TextScaled = 0xda7;
         inline constexpr uintptr_t TextSize = 0xd8c;
         inline constexpr uintptr_t TextStrokeColor3 = 0xd74;
         inline constexpr uintptr_t TextStrokeTransparency = 0xd90;
         inline constexpr uintptr_t TextTransparency = 0xd94;
         inline constexpr uintptr_t TextTruncate = 0xd98;
         inline constexpr uintptr_t TextWrapped = 0xda8;
         inline constexpr uintptr_t TextXAlignment = 0xd9c;
         inline constexpr uintptr_t TextYAlignment = 0xda0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8958768;
         inline constexpr uintptr_t VTableRva = 0x7595c68;
    }

    namespace TextChannel {
         inline constexpr uintptr_t AddPlayersOnJoin = 0xa8;
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x93505a0;
         inline constexpr uintptr_t IsDefaultTextChannel = 0xa9;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c35e0;
         inline constexpr uintptr_t VTableRva = 0x76821d8;
    }

    namespace TextChannelWindow {
         inline constexpr uintptr_t BaseClassRva = 0x89568e0;
         inline constexpr uintptr_t Creator = 0x9350300;
         inline constexpr uintptr_t IsRendering = 0x678;
         inline constexpr uintptr_t ShowAvatars = 0x679;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c3528;
         inline constexpr uintptr_t UseDefaultFont = 0x67a;
         inline constexpr uintptr_t VTableRva = 0x7681be8;
    }

    namespace TextChatCommand {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x93500b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c3468;
         inline constexpr uintptr_t VTableRva = 0x7681230;
    }

    namespace TextChatConfigurations {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x934fe60;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88b3170;
         inline constexpr uintptr_t VTableRva = 0x74f4d78;
    }

    namespace TextChatService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t CreateDefaultTextChannels = 0x1ec;
         inline constexpr uintptr_t Creator = 0x934f630;
         inline constexpr uintptr_t HasSeenDeprecationDialog = 0x1ed;
         inline constexpr uintptr_t IsLegacyChatDisabled = 0x1ee;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c2860;
         inline constexpr uintptr_t VTableRva = 0x767e5d0;
    }

    namespace TextGenerator {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x930afc0;
         inline constexpr uintptr_t Seed = 0xb8;
         inline constexpr uintptr_t Temperature = 0xbc;
         inline constexpr uintptr_t TopP = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8980b80;
         inline constexpr uintptr_t VTableRva = 0x75d6808;
    }

    namespace TextLabel {
         inline constexpr uintptr_t BaseClassRva = 0x8956a80;
         inline constexpr uintptr_t Confidential = 0xb24;
         inline constexpr uintptr_t ContentText = 0xa38;
         inline constexpr uintptr_t Creator = 0x92e0d20;
         inline constexpr uintptr_t LineHeight = 0xb00;
         inline constexpr uintptr_t LocalizationMatchIdentifier = 0xa58;
         inline constexpr uintptr_t LocalizationMatchedSourceText = 0xa78;
         inline constexpr uintptr_t LocalizedText = 0xa98;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xb04;
         inline constexpr uintptr_t RichText = 0xb25;
         inline constexpr uintptr_t Text = 0xab8;
         inline constexpr uintptr_t TextColor3 = 0xae8;
         inline constexpr uintptr_t TextDirection = 0xb08;
         inline constexpr uintptr_t TextScaled = 0xb27;
         inline constexpr uintptr_t TextSize = 0xb0c;
         inline constexpr uintptr_t TextStrokeColor3 = 0xaf4;
         inline constexpr uintptr_t TextStrokeTransparency = 0xb10;
         inline constexpr uintptr_t TextTransparency = 0xb14;
         inline constexpr uintptr_t TextTruncate = 0xb18;
         inline constexpr uintptr_t TextWrapped = 0xb28;
         inline constexpr uintptr_t TextXAlignment = 0xb1c;
         inline constexpr uintptr_t TextYAlignment = 0xb20;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8956bd8;
         inline constexpr uintptr_t VTableRva = 0x758b950;
    }

    namespace TextService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8958170;
         inline constexpr uintptr_t VTableRva = 0x7595190;
    }

    namespace TextSource {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t CanSend = 0xe0;
         inline constexpr uintptr_t Creator = 0x934f3e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x877aa78;
         inline constexpr uintptr_t UserId = 0xd8;
         inline constexpr uintptr_t VTableRva = 0x767d660;
    }

    namespace Texture {
         inline constexpr uintptr_t BaseClassRva = 0x89a05a0;
         inline constexpr uintptr_t Color3 = 0x108;
         inline constexpr uintptr_t Creator = 0x930ad70;
         inline constexpr uintptr_t OffsetStudsU = 0x2d8;
         inline constexpr uintptr_t OffsetStudsV = 0x2dc;
         inline constexpr uintptr_t StudsPerTileU = 0x2e0;
         inline constexpr uintptr_t StudsPerTileV = 0x2e4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0640;
         inline constexpr uintptr_t VTableRva = 0x7637c78;
    }

    namespace Textures {
         inline constexpr uintptr_t Decal_Texture = 0x1c8;
         inline constexpr uintptr_t Texture_Texture = 0x1c8;
    }

    namespace ThirdPartyUserService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t HasActiveUser = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899b6b0;
         inline constexpr uintptr_t VTableRva = 0x761c6d0;
    }

    namespace TimerService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x930a8c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897e128;
         inline constexpr uintptr_t VTableRva = 0x75c75e0;
    }

    namespace Tool {
         inline constexpr uintptr_t Activate = 0x3a57c20;
         inline constexpr uintptr_t BaseClassRva = 0x8888448;
         inline constexpr uintptr_t CanBeDropped = 0x4b0;
         inline constexpr uintptr_t Creator = 0x930a650;
         inline constexpr uintptr_t Deactivate = 0x3a57cd0;
         inline constexpr uintptr_t Enabled = 0x4b1;
         inline constexpr uintptr_t Grip = 0x480;
         inline constexpr uintptr_t GripPos = 0x4a4;
         inline constexpr uintptr_t ManualActivationOnly = 0x4b2;
         inline constexpr uintptr_t RequiresHandle = 0x4b3;
         inline constexpr uintptr_t TextureId = 0x358;
         inline constexpr uintptr_t Tooltip = 0x460;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897e0b0;
         inline constexpr uintptr_t VTableRva = 0x75c7200;
    }

    namespace Torque {
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Creator = 0x92eb730;
         inline constexpr uintptr_t Torque = 0x158;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3608;
         inline constexpr uintptr_t VTableRva = 0x7457608;
    }

    namespace TorsionSpringConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Coils = 0x158;
         inline constexpr uintptr_t Creator = 0x92eb4e0;
         inline constexpr uintptr_t Damping = 0x15c;
         inline constexpr uintptr_t MaxAngle = 0x160;
         inline constexpr uintptr_t MaxTorque = 0x164;
         inline constexpr uintptr_t Radius = 0x168;
         inline constexpr uintptr_t Restitution = 0x16c;
         inline constexpr uintptr_t Stiffness = 0x170;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f34d0;
         inline constexpr uintptr_t VTableRva = 0x7457178;
    }

    namespace TotalCountTimeIntervalItem {
         inline constexpr uintptr_t BaseClassRva = 0x8848a50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89819e8;
         inline constexpr uintptr_t VTableRva = 0x75dbbf0;
    }

    namespace TouchInputService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899d8b8;
         inline constexpr uintptr_t VTableRva = 0x7624b58;
    }

    namespace TouchTransmitter {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x930a1b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899d498;
         inline constexpr uintptr_t VTableRva = 0x7623bd8;
    }

    namespace TrackerLodController {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8920b40;
         inline constexpr uintptr_t VTableRva = 0x754d4c8;
    }

    namespace Trail {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Color = 0x120;
         inline constexpr uintptr_t Creator = 0x92fdb10;
         inline constexpr uintptr_t FaceCamera = 0x1cd;
         inline constexpr uintptr_t Transparency = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a0740;
         inline constexpr uintptr_t VTableRva = 0x76385a8;
         inline constexpr uintptr_t WidthScale = 0xe0;
    }

    namespace TremoloSoundEffect {
         inline constexpr uintptr_t BaseClassRva = 0x89add20;
         inline constexpr uintptr_t Creator = 0x9346dc0;
         inline constexpr uintptr_t Depth = 0xe0;
         inline constexpr uintptr_t Duty = 0xe4;
         inline constexpr uintptr_t Frequency = 0xe8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89adef8;
         inline constexpr uintptr_t VTableRva = 0x76581a0;
    }

    namespace TriangleMesh {
         inline constexpr uintptr_t Data = 0x20;
    }

    namespace TriangleMeshData {
         inline constexpr uintptr_t CompoundShape = 0x0;
    }

    namespace TriangleMeshPart {
         inline constexpr uintptr_t BaseClassRva = 0x87f2f28;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3460;
         inline constexpr uintptr_t VTableRva = 0x7456800;
    }

    namespace Tuple {
         inline constexpr uintptr_t Size = 0x30;
    }

    namespace TweenService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89c36e0;
         inline constexpr uintptr_t VTableRva = 0x7682b78;
    }

    namespace UIAspectRatioConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x89574e0;
         inline constexpr uintptr_t Creator = 0x92e0830;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8958038;
         inline constexpr uintptr_t VTableRva = 0x7594060;
    }

    namespace UIBase {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957560;
         inline constexpr uintptr_t VTableRva = 0x7593b50;
    }

    namespace UIBlur {
         inline constexpr uintptr_t BaseClassRva = 0x89574b8;
         inline constexpr uintptr_t Creator = 0x92e0380;
         inline constexpr uintptr_t Enabled = 0xc4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8958010;
         inline constexpr uintptr_t VTableRva = 0x7593670;
    }

    namespace UIComponent {
         inline constexpr uintptr_t BaseClassRva = 0x8957560;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89574b8;
         inline constexpr uintptr_t VTableRva = 0x7593180;
    }

    namespace UIConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x89574b8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89574e0;
         inline constexpr uintptr_t VTableRva = 0x7592c98;
    }

    namespace UICorner {
         inline constexpr uintptr_t BaseClassRva = 0x89574b8;
         inline constexpr uintptr_t BottomLeftRadius = 0xb8;
         inline constexpr uintptr_t CornerRadius = 0xc8;
         inline constexpr uintptr_t Creator = 0x92dfc70;
         inline constexpr uintptr_t TopLeftRadius = 0xc8;
         inline constexpr uintptr_t TopRightRadius = 0xd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957f70;
         inline constexpr uintptr_t VTableRva = 0x75927a8;
    }

    namespace UIDragDetector {
         inline constexpr uintptr_t ActivatedCursorIcon = 0xc8;
         inline constexpr uintptr_t BaseClassRva = 0x89574b8;
         inline constexpr uintptr_t Creator = 0x92df980;
         inline constexpr uintptr_t DragAxis = 0x190;
         inline constexpr uintptr_t DragRotation = 0x1a0;
         inline constexpr uintptr_t DragUDim2 = 0x150;
         inline constexpr uintptr_t Enabled = 0x1c0;
         inline constexpr uintptr_t MaxDragAngle = 0x1ac;
         inline constexpr uintptr_t MaxDragTranslation = 0x160;
         inline constexpr uintptr_t MinDragAngle = 0x1b0;
         inline constexpr uintptr_t MinDragTranslation = 0x170;
         inline constexpr uintptr_t Selectable = 0x1c1;
         inline constexpr uintptr_t SelectionModeDragSpeed = 0x180;
         inline constexpr uintptr_t SelectionModeRotateSpeed = 0x1b8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b3ea8;
         inline constexpr uintptr_t VTableRva = 0x766acb0;
    }

    namespace UIDragDetectorService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x92df730;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89b3dd8;
         inline constexpr uintptr_t VTableRva = 0x766a688;
    }

    namespace UIFlexItem {
         inline constexpr uintptr_t BaseClassRva = 0x89574b8;
         inline constexpr uintptr_t Creator = 0x92df4e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957ec0;
         inline constexpr uintptr_t VTableRva = 0x75922a8;
    }

    namespace UIGradient {
         inline constexpr uintptr_t BaseClassRva = 0x89574b8;
         inline constexpr uintptr_t Creator = 0x92df290;
         inline constexpr uintptr_t Enabled = 0x140;
         inline constexpr uintptr_t Offset = 0x128;
         inline constexpr uintptr_t Rotation = 0x130;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957dc0;
         inline constexpr uintptr_t VTableRva = 0x7591b40;
    }

    namespace UIGridLayout {
         inline constexpr uintptr_t BaseClassRva = 0x8957850;
         inline constexpr uintptr_t CellPadding = 0x148;
         inline constexpr uintptr_t CellSize = 0x158;
         inline constexpr uintptr_t Creator = 0x92df040;
         inline constexpr uintptr_t FillDirectionMaxCells = 0x178;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957d98;
         inline constexpr uintptr_t VTableRva = 0x75918b8;
    }

    namespace UIGridStyleLayout {
         inline constexpr uintptr_t BaseClassRva = 0x89577c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957850;
         inline constexpr uintptr_t VTableRva = 0x75910e0;
    }

    namespace UILayout {
         inline constexpr uintptr_t BaseClassRva = 0x89574b8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89577c0;
         inline constexpr uintptr_t VTableRva = 0x75a5c68;
    }

    namespace UIListLayout {
         inline constexpr uintptr_t BaseClassRva = 0x8957850;
         inline constexpr uintptr_t Creator = 0x92de950;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957d18;
         inline constexpr uintptr_t VTableRva = 0x7590e20;
         inline constexpr uintptr_t Wraps = 0x164;
    }

    namespace UIPadding {
         inline constexpr uintptr_t BaseClassRva = 0x89574b8;
         inline constexpr uintptr_t Creator = 0x92de700;
         inline constexpr uintptr_t PaddingLeft = 0xb8;
         inline constexpr uintptr_t PaddingRight = 0xc0;
         inline constexpr uintptr_t PaddingTop = 0xc8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957c48;
         inline constexpr uintptr_t VTableRva = 0x7590910;
    }

    namespace UIPageLayout {
         inline constexpr uintptr_t Animated = 0x164;
         inline constexpr uintptr_t BaseClassRva = 0x8957850;
         inline constexpr uintptr_t Circular = 0x165;
         inline constexpr uintptr_t Creator = 0x92de460;
         inline constexpr uintptr_t GamepadInputEnabled = 0x166;
         inline constexpr uintptr_t Padding = 0x150;
         inline constexpr uintptr_t ScrollWheelInputEnabled = 0x167;
         inline constexpr uintptr_t TouchInputEnabled = 0x168;
         inline constexpr uintptr_t TweenTime = 0x160;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957bc8;
         inline constexpr uintptr_t VTableRva = 0x7590410;
    }

    namespace UIScale {
         inline constexpr uintptr_t BaseClassRva = 0x89574b8;
         inline constexpr uintptr_t Creator = 0x92de210;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957b48;
         inline constexpr uintptr_t VTableRva = 0x758fc78;
    }

    namespace UIShadow {
         inline constexpr uintptr_t BaseClassRva = 0x89574b8;
         inline constexpr uintptr_t BlurRadius = 0xdc;
         inline constexpr uintptr_t Creator = 0x92ddfc0;
         inline constexpr uintptr_t Enabled = 0xf0;
         inline constexpr uintptr_t Inset = 0xf1;
         inline constexpr uintptr_t Spread = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957aa0;
         inline constexpr uintptr_t VTableRva = 0x758fa00;
         inline constexpr uintptr_t ZIndex = 0xec;
    }

    namespace UISizeConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x89574e0;
         inline constexpr uintptr_t Creator = 0x92ddd70;
         inline constexpr uintptr_t MaxSize = 0xb8;
         inline constexpr uintptr_t MinSize = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957998;
         inline constexpr uintptr_t VTableRva = 0x758f280;
    }

    namespace UIStroke {
         inline constexpr uintptr_t BaseClassRva = 0x89574b8;
         inline constexpr uintptr_t Creator = 0x92ddb20;
         inline constexpr uintptr_t Enabled = 0xe8;
         inline constexpr uintptr_t Thickness = 0xdc;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957970;
         inline constexpr uintptr_t VTableRva = 0x758eff0;
         inline constexpr uintptr_t ZIndex = 0xe4;
    }

    namespace UITableLayout {
         inline constexpr uintptr_t BaseClassRva = 0x8957850;
         inline constexpr uintptr_t Creator = 0x92dd8d0;
         inline constexpr uintptr_t FillEmptySpaceColumns = 0x15c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957880;
         inline constexpr uintptr_t VTableRva = 0x758eab0;
    }

    namespace UITextSizeConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x89574e0;
         inline constexpr uintptr_t Creator = 0x92dd680;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8957700;
         inline constexpr uintptr_t VTableRva = 0x758e560;
    }

    namespace UnionOperation {
         inline constexpr uintptr_t AssetId = 0x310;
         inline constexpr uintptr_t BaseClassRva = 0x87f5230;
         inline constexpr uintptr_t Creator = 0x92f9d30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f50e8;
         inline constexpr uintptr_t VTableRva = 0x7466238;
    }

    namespace UniversalConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Creator = 0x92eadf0;
         inline constexpr uintptr_t LimitsEnabled = 0x164;
         inline constexpr uintptr_t MaxAngle = 0x158;
         inline constexpr uintptr_t Radius = 0x15c;
         inline constexpr uintptr_t Restitution = 0x160;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f3308;
         inline constexpr uintptr_t VTableRva = 0x74553f8;
    }

    namespace UserInputService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t BottomBarSize = 0xb0;
         inline constexpr uintptr_t Creator = 0x92fbdb0;
         inline constexpr uintptr_t LegacyInputEventsEnabled = 0xd8;
         inline constexpr uintptr_t NavBarSize = 0xb8;
         inline constexpr uintptr_t RightBarSize = 0xc0;
         inline constexpr uintptr_t StatusBarSize = 0xc8;
         inline constexpr uintptr_t TouchScreenEnabled = 0xdb;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899d218;
         inline constexpr uintptr_t VTableRva = 0x7622c78;
         inline constexpr uintptr_t WindowInputState = 0x290;
    }

    namespace UserService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9308e70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8980938;
         inline constexpr uintptr_t VTableRva = 0x75d5630;
    }

    namespace VRService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9306df0;
         inline constexpr uintptr_t PointerHitCFrame = 0xd0;
         inline constexpr uintptr_t QuestASWState = 0x11f;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897eae8;
         inline constexpr uintptr_t VRDeviceAvailable = 0x120;
         inline constexpr uintptr_t VRDeviceName = 0xb0;
         inline constexpr uintptr_t VREnabled = 0x121;
         inline constexpr uintptr_t VRSessionActive = 0x122;
         inline constexpr uintptr_t VTableRva = 0x75cb4c0;
    }

    namespace Value {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace ValueBase {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8836330;
         inline constexpr uintptr_t VTableRva = 0x74a3830;
    }

    namespace Variant {
         inline constexpr uintptr_t MgrBool = 0x92af430;
         inline constexpr uintptr_t MgrDouble = 0x92af7d8;
         inline constexpr uintptr_t MgrInstance = 0x92af650;
         inline constexpr uintptr_t MgrString = 0x92af260;
         inline constexpr uintptr_t MgrVector3 = 0x92af970;
         inline constexpr uintptr_t Size = 0x50;
         inline constexpr uintptr_t Storage = 0x10;
         inline constexpr uintptr_t Type = 0x0;
         inline constexpr uintptr_t TypeBool = 0x937fc80;
         inline constexpr uintptr_t TypeDouble = 0x937fdc0;
         inline constexpr uintptr_t TypeInstance = 0x937fb40;
         inline constexpr uintptr_t TypeString = 0x937fe10;
         inline constexpr uintptr_t TypeVector3 = 0x937fe60;
    }

    namespace Vector3Value {
         inline constexpr uintptr_t BaseClassRva = 0x8836330;
         inline constexpr uintptr_t Creator = 0x9343820;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a5ce0;
         inline constexpr uintptr_t VTableRva = 0x764b788;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace VectorForce {
         inline constexpr uintptr_t ApplyAtCenterOfMass = 0x168;
         inline constexpr uintptr_t BaseClassRva = 0x87f31e8;
         inline constexpr uintptr_t Creator = 0x92eaba0;
         inline constexpr uintptr_t Force = 0x158;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f31b0;
         inline constexpr uintptr_t VTableRva = 0x7455088;
    }

    namespace VehicleSeat {
         inline constexpr uintptr_t BaseClassRva = 0x87f2f28;
         inline constexpr uintptr_t Creator = 0x92ea900;
         inline constexpr uintptr_t Disabled = 0x21c;
         inline constexpr uintptr_t HeadsUpDisplay = 0x21d;
         inline constexpr uintptr_t MaxSpeed = 0x208;
         inline constexpr uintptr_t SteerFloat = 0x20c;
         inline constexpr uintptr_t ThrottleFloat = 0x210;
         inline constexpr uintptr_t Torque = 0x214;
         inline constexpr uintptr_t TurnSpeed = 0x218;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f2d58;
         inline constexpr uintptr_t VTableRva = 0x74545b0;
    }

    namespace VideoCaptureService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93466d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a6d20;
         inline constexpr uintptr_t VTableRva = 0x7651030;
    }

    namespace VideoDisplay {
         inline constexpr uintptr_t BaseClassRva = 0x89568e0;
         inline constexpr uintptr_t Creator = 0x9346230;
         inline constexpr uintptr_t TileSize = 0x728;
         inline constexpr uintptr_t TypeDescriptorRva = 0x895e160;
         inline constexpr uintptr_t VTableRva = 0x75aad68;
         inline constexpr uintptr_t VideoTransparency = 0x75c;
    }

    namespace VideoFrame {
         inline constexpr uintptr_t BaseClassRva = 0x89568e0;
         inline constexpr uintptr_t Creator = 0x9345fe0;
         inline constexpr uintptr_t Looped = 0x6e0;
         inline constexpr uintptr_t RollOffMaxDistance = 0x6d0;
         inline constexpr uintptr_t RollOffMinDistance = 0x6d4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a6ad0;
         inline constexpr uintptr_t VTableRva = 0x7650798;
         inline constexpr uintptr_t VideoContent = 0x668;
         inline constexpr uintptr_t Volume = 0x6dc;
    }

    namespace VideoPlayer {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9345d90;
         inline constexpr uintptr_t PlaybackSpeed = 0x180;
         inline constexpr uintptr_t TimePosition = 0x170;
         inline constexpr uintptr_t TypeDescriptorRva = 0x895def0;
         inline constexpr uintptr_t VTableRva = 0x75a9f78;
         inline constexpr uintptr_t VideoContent = 0x120;
    }

    namespace VideoScreenCaptureService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x93458f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x895dc78;
         inline constexpr uintptr_t VTableRva = 0x75a97c0;
    }

    namespace VideoService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9345680;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a63b8;
         inline constexpr uintptr_t VTableRva = 0x764fa18;
    }

    namespace ViewportFrame {
         inline constexpr uintptr_t BaseClassRva = 0x89568e0;
         inline constexpr uintptr_t CameraCFrame = 0x678;
         inline constexpr uintptr_t CameraFieldOfView = 0x6d8;
         inline constexpr uintptr_t Creator = 0x92dd3e0;
         inline constexpr uintptr_t CurrentCamera = 0x4a0;
         inline constexpr uintptr_t IsMirrored = 0x6e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8956c58;
         inline constexpr uintptr_t VTableRva = 0x758c5f8;
    }

    namespace Visit {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9307bd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8980230;
         inline constexpr uintptr_t VTableRva = 0x75d3558;
    }

    namespace VisualEngine {
         inline constexpr uintptr_t EntityManager = 0x790;
         inline constexpr uintptr_t FakeDataModel = 0xaf0;
         inline constexpr uintptr_t Pointer = 0x8e87878;
         inline constexpr uintptr_t RenderView = 0xc50;
         inline constexpr uintptr_t SceneUpdater = 0xb40;
         inline constexpr uintptr_t ShaderList = 0x80;
         inline constexpr uintptr_t ShaderManager = 0xbb8;
         inline constexpr uintptr_t ShaderProgram = 0x28;
         inline constexpr uintptr_t ViewMatrix = 0x1b0;
    }

    namespace VisualizationModeCategory {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9307980;
         inline constexpr uintptr_t Enabled = 0xb8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89801c0;
         inline constexpr uintptr_t VTableRva = 0x75d3078;
    }

    namespace VoiceChatInternal {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x944e800;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89dc730;
         inline constexpr uintptr_t VTableRva = 0x76966f0;
    }

    namespace VoiceChatService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x9307290;
         inline constexpr uintptr_t EnableDefaultVoice = 0x1ec;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89db768;
         inline constexpr uintptr_t UseNewAudioApi = 0x1ed;
         inline constexpr uintptr_t UseNewControlPaths = 0x1ee;
         inline constexpr uintptr_t UseNewJoinFlow = 0x1ef;
         inline constexpr uintptr_t UseStreamSwitching = 0x1f0;
         inline constexpr uintptr_t VTableRva = 0x7695bb8;
         inline constexpr uintptr_t VoiceChatEnabledForPlaceOnRcc = 0x1f1;
         inline constexpr uintptr_t VoiceChatEnabledForUniverseOnRcc = 0x1f2;
    }

    namespace WebViewService {
         inline constexpr uintptr_t BaseClassRva = 0x87a4778;
         inline constexpr uintptr_t Creator = 0x934ef10;
         inline constexpr uintptr_t TypeDescriptorRva = 0x899e8c8;
         inline constexpr uintptr_t VTableRva = 0x7629c08;
    }

    namespace Weld {
         inline constexpr uintptr_t BaseClassRva = 0x87f5da8;
         inline constexpr uintptr_t Creator = 0x92e9f20;
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f58b0;
         inline constexpr uintptr_t VTableRva = 0x7470518;
    }

    namespace WeldConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x92ea170;
         inline constexpr uintptr_t Enabled = 0xc0;
         inline constexpr uintptr_t Part0 = 0xa0;
         inline constexpr uintptr_t Part1 = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f2848;
         inline constexpr uintptr_t VTableRva = 0x7452a98;
    }

    namespace WindowInputState {
         inline constexpr uintptr_t CapsLock = 0x40;
         inline constexpr uintptr_t CurrentTextBox = 0x48;
    }

    namespace Wire {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x9306210;
         inline constexpr uintptr_t SourceName = 0xa0;
         inline constexpr uintptr_t TargetName = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89a07a8;
         inline constexpr uintptr_t VTableRva = 0x7638d10;
    }

    namespace WireframeHandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x897f260;
         inline constexpr uintptr_t Creator = 0x93064b0;
         inline constexpr uintptr_t Scale = 0x198;
         inline constexpr uintptr_t Thickness = 0x19c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x897ed00;
         inline constexpr uintptr_t VTableRva = 0x75cd9f8;
    }

    namespace Workspace {
         inline constexpr uintptr_t BaseClassRva = 0x87f2558;
         inline constexpr uintptr_t CurrentCamera = 0x4d0;
         inline constexpr uintptr_t DistributedGameTime = 0x4f0;
         inline constexpr uintptr_t ReadOnlyGravity = 0xa28;
         inline constexpr uintptr_t TypeDescriptorRva = 0x898f610;
         inline constexpr uintptr_t VTableRva = 0x7609430;
         inline constexpr uintptr_t World = 0x430;
    }

    namespace World {
         inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28c;
         inline constexpr uintptr_t Gravity = 0x298;
         inline constexpr uintptr_t worldStepsPerSec = 0x8f8;
    }

    namespace WorldModel {
         inline constexpr uintptr_t BaseClassRva = 0x87f2558;
         inline constexpr uintptr_t Creator = 0x92e9cd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f2820;
         inline constexpr uintptr_t VTableRva = 0x7452470;
    }

    namespace WorldRoot {
         inline constexpr uintptr_t BaseClassRva = 0x87f25f0;
         inline constexpr uintptr_t RaycastBoundDesc = 0x8ad1630;
         inline constexpr uintptr_t RaycastBoundFn = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87f2558;
         inline constexpr uintptr_t VTableRva = 0x7451a40;
         inline constexpr uintptr_t VbPtr = 0xa0;
    }

    namespace WrapContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x88e8928;
         inline constexpr uintptr_t Creator = 0x934ecc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89207d8;
         inline constexpr uintptr_t VTableRva = 0x754cc58;
    }

    namespace WrapLayer {
         inline constexpr uintptr_t BaseClassRva = 0x891ed38;
         inline constexpr uintptr_t Color = 0x3f8;
         inline constexpr uintptr_t Creator = 0x934e820;
         inline constexpr uintptr_t Enabled = 0x434;
         inline constexpr uintptr_t MaxSize = 0x404;
         inline constexpr uintptr_t NonUniformScaleContent = 0x2a8;
         inline constexpr uintptr_t Offset = 0x410;
         inline constexpr uintptr_t Order = 0x424;
         inline constexpr uintptr_t Puffiness = 0x428;
         inline constexpr uintptr_t ReferenceMeshContent = 0x2d8;
         inline constexpr uintptr_t ReferenceOrigin = 0x3c8;
         inline constexpr uintptr_t RotateUniformScaleContent = 0x308;
         inline constexpr uintptr_t ShrinkFactor = 0x42c;
         inline constexpr uintptr_t TargetShaping = 0x430;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8920630;
         inline constexpr uintptr_t VTableRva = 0x754bef0;
    }

    namespace WrapTarget {
         inline constexpr uintptr_t BaseClassRva = 0x891ed38;
         inline constexpr uintptr_t Color = 0x2a8;
         inline constexpr uintptr_t Creator = 0x934e5b0;
         inline constexpr uintptr_t Stiffness = 0x2b8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89203f0;
         inline constexpr uintptr_t VTableRva = 0x754b740;
    }

    namespace WrapTextureTransfer {
         inline constexpr uintptr_t BaseClassRva = 0x8774378;
         inline constexpr uintptr_t Creator = 0x934e360;
         inline constexpr uintptr_t TypeDescriptorRva = 0x89202e8;
         inline constexpr uintptr_t UVMaxBound = 0xc8;
         inline constexpr uintptr_t UVMinBound = 0xd0;
         inline constexpr uintptr_t VTableRva = 0x754b0e0;
    }

    namespace btConvexHullShape {
         inline constexpr uintptr_t PointCount = 0x20;
         inline constexpr uintptr_t Points = 0x28;
    }

    namespace btGImpactCompoundShape {
         inline constexpr uintptr_t HullStride = 0x80;
         inline constexpr uintptr_t HullsBegin = 0x30;
         inline constexpr uintptr_t HullsEnd = 0x38;
    }

    namespace lua_State {
         inline constexpr uintptr_t Base = 0x30;
         inline constexpr uintptr_t Stack = 0x38;
         inline constexpr uintptr_t Top = 0x18;
         inline constexpr uintptr_t Tt = 0x0;
    }

}
