#pragma once
#include "CoreMinimal.h"
#include "Objective.h"
#include "Math/Color.h"
#include "BXEBlueprintControlledObjective.generated.h"

class UMaterialInterface;
class UObject;

class AActor;
class AProceduralSetup;
class UCurveFloat;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ROGUECORE_API UBXEBlueprintControlledObjective : public UObjective {
    GENERATED_BODY()
protected:
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<TWeakObjectPtr<AActor>> SpawnedObjectiveActors;
    
    
    
    
    
    
    
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* DBAAvoidCostCurve;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BaseExpenitePayout;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SeenRange;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SeenUpdateRateSeconds;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_ObjectiveCompleted, meta=(AllowPrivateAccess=true))
    bool ObjectiveCompleted;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ObjectiveShouldSpawnXP;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AllowDecoration;

    UBXEBlueprintControlledObjective(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void SetObjectiveCompleted();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void Receive_AddPostConstructionSpawns(AProceduralSetup* Setup);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void Receive_AddEnemies();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_ObjectiveCompleted();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<AActor*> GetSpawnedObjectiveActors() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetExpenitePayout() const;
    
    UFUNCTION(BlueprintCallable)
    void AddSpawnedObjectiveActors(const TArray<AActor*>& InSpawned);
    
    UFUNCTION(BlueprintCallable)
    void AddSpawnedObjectiveActor(AActor* InSpawned);
    

public:
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetExpeniteObjectiveAllowedSpawnRooms(const UObject* WorldContextObject, const TArray<int32>& RoomIDs);

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetElevatorCableLightMaterial(const UMaterialInterface* Material);

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetElevatorCableLightColor(const FLinearColor& Color);

    UFUNCTION(BlueprintCallable)
    void SetAllowedSpawnRooms(const TArray<int32>& RoomIDs);

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<int32> AllowedSpawnRooms;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<UObjective>> ExpeniteObjectiveBlacklist;
};

