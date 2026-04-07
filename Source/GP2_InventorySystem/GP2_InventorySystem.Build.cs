// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class GP2_InventorySystem : ModuleRules
{
	public GP2_InventorySystem(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput", "UMG" });
	}
}
