#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ItemSlotIndex.h"
#include "BuildSnapshotCheatLibrary.generated.h"

class APlayerController;
class UBXEAttributeUnlock;
class UBXEUnlockBase;
class UBXEUnlockRarity;
class UObject;
class UPlayerCharacterID;

UCLASS(Blueprintable)
class ROGUECORE_API UBuildSnapshotCheatLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UBuildSnapshotCheatLibrary();

    UFUNCTION(BlueprintCallable)
    static bool Cheat_SwitchClassAndApply(APlayerController* Player, UPlayerCharacterID* CharacterID);
    
    UFUNCTION(BlueprintCallable)
    static bool Cheat_RespawnAndApply(APlayerController* Player, UPlayerCharacterID* CharacterID);
    
    UFUNCTION(BlueprintCallable)
    static bool Cheat_QueueUnlock(APlayerController* Player, int32 Level, UBXEUnlockBase* Unlock, UBXEUnlockRarity* Rarity, FItemSlotIndex Slot, const TArray<UBXEAttributeUnlock*>& Attributes);
    
    UFUNCTION(BlueprintCallable)
    static int32 Cheat_ClearUnlocks(APlayerController* Player);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static int32 Cheat_ClearCooperUnlocks(const UObject* WorldContext);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static bool Cheat_AddCooperUnlock(const UObject* WorldContext, UBXEUnlockBase* Unlock, UBXEUnlockRarity* Rarity, const TArray<UBXEAttributeUnlock*>& Attributes);
    
};

