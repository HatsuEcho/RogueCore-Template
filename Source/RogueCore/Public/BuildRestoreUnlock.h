#pragma once
#include "CoreMinimal.h"
#include "ItemSlotIndex.h"
#include "BuildRestoreUnlock.generated.h"

class UBXEAttributeUnlock;
class UBXEUnlockBase;
class UBXEUnlockRarity;

USTRUCT(BlueprintType)
struct ROGUECORE_API FBuildRestoreUnlock {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Level;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBXEUnlockBase* Unlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBXEUnlockRarity* Rarity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FItemSlotIndex Slot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UBXEAttributeUnlock*> Attributes;
    
    FBuildRestoreUnlock();
};

