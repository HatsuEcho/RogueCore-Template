#pragma once
#include "CoreMinimal.h"
#include "BXEUnlockCollection.h"
#include "WeightPoolUnlock.h"
#include "BXEUnlockWeightPool.generated.h"

UCLASS(Blueprintable)
class ROGUECORE_API UBXEUnlockWeightPool : public UBXEUnlockCollection {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FWeightPoolUnlock> Unlocks;
    
public:
    UBXEUnlockWeightPool();

};

