#pragma once
#include "CoreMinimal.h"
#include "BXELogicUnlockComponent.h"
#include "CoolDownProgressStyle.h"
#include "ClipDamageBonusDisplayComponent.generated.h"

class AItem;
class UDamageClass;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ROGUECORE_API UClipDamageBonusDisplayComponent : public UBXELogicUnlockComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCoolDownProgressStyle DisplayStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDamageClass* DamageClass;
    
public:
    UClipDamageBonusDisplayComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void RefreshDisplay();
    
    UFUNCTION(BlueprintCallable)
    void OnEquippedItemChanged(AItem* OldItem, AItem* NewItem);
    
    UFUNCTION(BlueprintCallable)
    void OnAmmoChanged(const int32 Amount);
    
};

