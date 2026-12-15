#pragma once
#include "CoreMinimal.h"
#include "DamageCondition.h"
#include "TargetRadiationBoilsDamageCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class ROGUECORE_API UTargetRadiationBoilsDamageCondition : public UDamageCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinimumBoils;
    
public:
    UTargetRadiationBoilsDamageCondition();

};

