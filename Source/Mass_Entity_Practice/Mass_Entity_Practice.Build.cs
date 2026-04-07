// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Mass_Entity_Practice : ModuleRules
{
	public Mass_Entity_Practice(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			// --- Mass 관련 모듈 추가 ---
			"MassEntity",
			"MassCommon",
			"MassNavigation",
			"MassSignals",         // 신호 시스템 사용 시
			"MassSpawner",		   // 엔티티 스폰 기능 사용 시
			"MassRepresentation",  // 시각화 (Mesh) 기능 사용 시
			"MassMovement",        // 이동 기능 사용 시
			"StructUtils",         // FInstancedStruct 등 구조체 유틸리티 (필수)
			"StateTreeModule",     // ST 사용 시
			// ---------------------------
			"AIModule",
			"NavigationSystem",
			"GameplayStateTreeModule",
			"Niagara",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"Mass_Entity_Practice",
			"Mass_Entity_Practice/Variant_Strategy",
			"Mass_Entity_Practice/Variant_Strategy/UI",
			"Mass_Entity_Practice/Variant_TwinStick",
			"Mass_Entity_Practice/Variant_TwinStick/AI",
			"Mass_Entity_Practice/Variant_TwinStick/Gameplay",
			"Mass_Entity_Practice/Variant_TwinStick/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
