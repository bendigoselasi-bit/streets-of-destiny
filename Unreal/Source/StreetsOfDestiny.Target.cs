using UnrealBuildTool;
using System.Collections.Generic;

public class StreetsOfDestinyTarget : TargetRules
{
    public StreetsOfDestinyTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Game;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        ExtraModuleNames.Add("StreetsOfDestiny");
    }
}
