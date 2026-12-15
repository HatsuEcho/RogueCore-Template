#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "GameFramework/Actor.h"
#include "BrokenCableSegment.generated.h"

class UBXECableRepairObjective;

UCLASS(Abstract, Blueprintable)
class ROGUECORE_API ABrokenCableSegment : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRepFixed, meta=(AllowPrivateAccess=true))
    bool Fixed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UBXECableRepairObjective* Objective;
    
public:
    ABrokenCableSegment(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void OnRepFixed();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void NotifyFixed();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFixed() const;
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void Fix();
    
};

