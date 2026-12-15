#pragma once
#include "CoreMinimal.h"
#include "StatusEffectItem.h"
#include "PhysMaterialOverrideStatusEffectItem.generated.h"

class UPhysicalMaterial;

UCLASS(Blueprintable, EditInlineNew)
class ROGUECORE_API UPhysMaterialOverrideStatusEffectItem : public UStatusEffectItem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicalMaterial* PhysicalMaterial;
    
public:
    UPhysMaterialOverrideStatusEffectItem();

};

