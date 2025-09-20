// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class LouisDaumainProjet : ModuleRules
{
	public LouisDaumainProjet(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"LouisDaumainProjet",
			"LouisDaumainProjet/Variant_Platforming",
			"LouisDaumainProjet/Variant_Combat",
			"LouisDaumainProjet/Variant_Combat/AI",
			"LouisDaumainProjet/Variant_SideScrolling",
			"LouisDaumainProjet/Variant_SideScrolling/Gameplay",
			"LouisDaumainProjet/Variant_SideScrolling/AI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
