#pragma once
#include "CoreMinimal.h"
#include "LogicUnlockDamageFilter.h"
#include "TargetRadiationBoilCountLogicUnlockDamageFilter.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class ROGUECORE_API UTargetRadiationBoilCountLogicUnlockDamageFilter : public ULogicUnlockDamageFilter {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString LogicValueName;
    
public:
    UTargetRadiationBoilCountLogicUnlockDamageFilter();

};

