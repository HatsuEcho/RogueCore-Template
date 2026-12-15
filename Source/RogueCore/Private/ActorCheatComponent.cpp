#include "ActorCheatComponent.h"
#include "Net/UnrealNetwork.h"

UActorCheatComponent::UActorCheatComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxRideTime = 8.0f;
    this->RiderClass = nullptr;
    this->MaxAliveRiders = 0;
}

void UActorCheatComponent::OnRep_MeshRotationOffset() {
}

void UActorCheatComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME(UActorCheatComponent, MeshRotationOffset);
}
