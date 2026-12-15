#include "BuildSnapshotCheatLibrary.h"

UBuildSnapshotCheatLibrary::UBuildSnapshotCheatLibrary() {
}

bool UBuildSnapshotCheatLibrary::Cheat_SwitchClassAndApply(APlayerController* Player, UPlayerCharacterID* CharacterID) {
    return false;
}

bool UBuildSnapshotCheatLibrary::Cheat_RespawnAndApply(APlayerController* Player, UPlayerCharacterID* CharacterID) {
    return false;
}

bool UBuildSnapshotCheatLibrary::Cheat_QueueUnlock(APlayerController* Player, int32 Level, UBXEUnlockBase* Unlock, UBXEUnlockRarity* Rarity, FItemSlotIndex Slot, const TArray<UBXEAttributeUnlock*>& Attributes) {
    return false;
}

int32 UBuildSnapshotCheatLibrary::Cheat_ClearUnlocks(APlayerController* Player) {
    return 0;
}

int32 UBuildSnapshotCheatLibrary::Cheat_ClearCooperUnlocks(const UObject* WorldContext) {
    return 0;
}

bool UBuildSnapshotCheatLibrary::Cheat_AddCooperUnlock(const UObject* WorldContext, UBXEUnlockBase* Unlock, UBXEUnlockRarity* Rarity, const TArray<UBXEAttributeUnlock*>& Attributes) {
    return false;
}


