// Fill out your copyright notice in the Description page of Project Settings.

using UnrealBuildTool;

public class RogueCoreEditorTarget : TargetRules
{
	public RogueCoreEditorTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Editor;
		DefaultBuildSettings = BuildSettingsVersion.V5;
		IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_6;
		bUseAdaptiveUnityBuild = false;

		ExtraModuleNames.AddRange( new string[] { "RogueCore", "RogueCoreUtils", "RogueCoreOnlineServices", "RogueCoreEngine" } );
	}
}
