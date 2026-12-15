#include "BXECableRepairObjective.h"
#include "Net/UnrealNetwork.h"

UBXECableRepairObjective::UBXECableRepairObjective(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BrokenSegmentClass = NULL;
    this->MinimumDistanceBetweenSegments = 1200.00f;
    this->MinimumDistanceToStartElevator = 1500.00f;
    this->MinimumDistanceToExitElevator = 1500.00f;
    this->DetourPointClass = NULL;
    this->DetourPointPositioning = NULL;
    this->DetourPointsPerRoom = 1;
    this->DetourPointsInStartRoom = 1;
    this->MinimumDistanceBetweenDetourPoints = 1000.00f;
    this->DetourTunnelDistanceCurve = NULL;
    this->BrokenSegments = 0;
    this->FixedSegments = 0;
}

void UBXECableRepairObjective::OnRepSegmentCounts() {
}




int32 UBXECableRepairObjective::GetFixedSegments() const {
    return 0;
}

int32 UBXECableRepairObjective::GetBrokenSegments() const {
    return 0;
}

void UBXECableRepairObjective::BreakElevatorCable(const ATeamElevator* Elevator) {
}

void UBXECableRepairObjective::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UBXECableRepairObjective, BrokenSegments);
    DOREPLIFETIME(UBXECableRepairObjective, FixedSegments);
}


