#pragma once
#include "CoreMinimal.h"
#include "WeightPoolUnlock.generated.h"

class UBXEUnlockBase;

USTRUCT(BlueprintType)
struct FWeightPoolUnlock {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBXEUnlockBase* Unlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Weight;
    
    ROGUECORE_API FWeightPoolUnlock();
};

