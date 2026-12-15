#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Int32Interval -FallbackName=Int32Interval
#include "Math/Interval.h"
#include "BXEBlueprintControlledObjective.h"
#include "GeneratorLineDetourSource.h"
#include "Templates/SubclassOf.h"
#include "BXECableRepairObjective.generated.h"

class ABrokenCableSegment;
class AGeneratorLineDetourPoint;
class ATeamElevator;
class UCurveFloat;
class UDebrisPositioning;

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ROGUECORE_API UBXECableRepairObjective : public UBXEBlueprintControlledObjective, public IGeneratorLineDetourSource {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ABrokenCableSegment> BrokenSegmentClass;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FInt32Interval BrokenSegmentsOnePlayer;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FInt32Interval BrokenSegmentsTwoPlayers;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FInt32Interval BrokenSegmentsThreePlayers;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FInt32Interval BrokenSegmentsFourPlayers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinimumDistanceBetweenSegments;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinimumDistanceToStartElevator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinimumDistanceToExitElevator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AGeneratorLineDetourPoint> DetourPointClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDebrisPositioning* DetourPointPositioning;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DetourPointsPerRoom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DetourPointsInStartRoom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinimumDistanceBetweenDetourPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* DetourTunnelDistanceCurve;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRepSegmentCounts, meta=(AllowPrivateAccess=true))
    int32 BrokenSegments;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRepSegmentCounts, meta=(AllowPrivateAccess=true))
    int32 FixedSegments;
    
public:
    UBXECableRepairObjective(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void OnRepSegmentCounts();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void NotifySegmentFixed(ABrokenCableSegment* segment);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void NotifyBrokenSegmentsSpawned(const TArray<ABrokenCableSegment*>& Segments);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void NotifyAllSegmentsFixed();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetFixedSegments() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetBrokenSegments() const;
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void BreakElevatorCable(const ATeamElevator* Elevator);
    

    // Fix for true pure virtual functions not being implemented
};

