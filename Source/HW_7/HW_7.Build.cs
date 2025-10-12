// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class HW_7 : ModuleRules
{
	public HW_7(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

        PublicDependencyModuleNames.AddRange(
            new string[] {
                "Core",
                "CoreUObject",
                "Engine",
                "InputCore",
                "EnhancedInput",
                "UMG" //Ãß°¡
			}
        );

        PrivateDependencyModuleNames.AddRange(new string[] { });
    }
}
