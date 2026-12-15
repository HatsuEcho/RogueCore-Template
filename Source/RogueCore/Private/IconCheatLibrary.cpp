#include "IconCheatLibrary.h"

UIconCheatLibrary::UIconCheatLibrary() {
}

int32 UIconCheatLibrary::Cheat_SetIconShowFlag(UObject* WorldContextObject, const FString& ShowFlagName, bool Enabled) {
    return 0;
}

int32 UIconCheatLibrary::Cheat_ExportWeaponSkinIcons(UObject* WorldContextObject, int32 MaxIcons, bool ShowCloseUp, const FString& Folder) {
    return 0;
}

int32 UIconCheatLibrary::Cheat_ExportVanityIcons(UObject* WorldContextObject, EVanitySlot Slot, int32 MaxIcons, const FString& Folder) {
    return 0;
}

int32 UIconCheatLibrary::Cheat_ExportPickaxePartIcons(UObject* WorldContextObject, EPickaxePartLocation Location, int32 MaxIcons, const FString& Folder) {
    return 0;
}

int32 UIconCheatLibrary::Cheat_CancelIconExports(UObject* WorldContextObject) {
    return 0;
}


