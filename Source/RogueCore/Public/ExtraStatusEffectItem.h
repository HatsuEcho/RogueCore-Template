#pragma once
#include "CoreMinimal.h"
#include "StatusEffectItem.h"
#include "Templates/SubclassOf.h"
#include "ExtraStatusEffectItem.generated.h"

class AActor;
class UStatusEffect;

UCLASS(Blueprintable, EditInlineNew)
class ROGUECORE_API UExtraStatusEffectItem : public UStatusEffectItem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UStatusEffect> ExtraStatusEffect;
    
public:
    UExtraStatusEffectItem();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    UStatusEffect* GetExtraStatusEffect(const AActor* Target) const;
    
};

