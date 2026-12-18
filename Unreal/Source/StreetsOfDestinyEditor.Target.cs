using UnrealBuildTool;
using System.Collections.Generic;

public class StreetsOfDestinyEditorTarget : TargetRules
{
    public StreetsOfDestinyEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        ExtraModuleNames.Add("StreetsOfDestiny");
    }
}
