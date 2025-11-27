// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Test_Box : ModuleRules
{
	public Test_Box(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"NavigationSystem",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"Test_Box",
			"Test_Box/Variant_Platforming",
			"Test_Box/Variant_Platforming/Animation",
			"Test_Box/Variant_Combat",
			"Test_Box/Variant_Combat/AI",
			"Test_Box/Variant_Combat/Animation",
			"Test_Box/Variant_Combat/Gameplay",
			"Test_Box/Variant_Combat/Interfaces",
			"Test_Box/Variant_Combat/UI",
			"Test_Box/Variant_SideScrolling",
			"Test_Box/Variant_SideScrolling/AI",
			"Test_Box/Variant_SideScrolling/Gameplay",
			"Test_Box/Variant_SideScrolling/Interfaces",
			"Test_Box/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
