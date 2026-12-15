#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Vector_NetQuantize -FallbackName=Vector_NetQuantize
#include "Engine/NetSerialization.h"
#include "BXELogicUnlockComponent.h"
#include "DamageInstance.h"
#include "EUnlockLogicRange.h"
#include "AggressiveVentingUnlockComponent.generated.h"

class AItem;
class APlayerCharacter;
class UNiagaraSystem;
class USoundBase;

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ROGUECORE_API UAggressiveVentingUnlockComponent : public UBXELogicUnlockComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDamageInstance VentDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EUnlockLogicRange VentRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UNiagaraSystem* VentEffect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundBase* VentSound;
    
public:
    UAggressiveVentingUnlockComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_Vent(AItem* Item, const float temperature);
    
    UFUNCTION(BlueprintCallable)
    void OnItemOverheated(AItem* Item, APlayerCharacter* OverheatingCharacter);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void All_ShowVentEffects(const FVector_NetQuantize& Location);
    
};

