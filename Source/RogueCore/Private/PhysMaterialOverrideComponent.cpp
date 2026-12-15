#include "PhysMaterialOverrideComponent.h"
#include "Net/UnrealNetwork.h"

UPhysMaterialOverrideComponent::UPhysMaterialOverrideComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AppliedMaterial = NULL;
}

void UPhysMaterialOverrideComponent::OnRep_Overrides() {
}

void UPhysMaterialOverrideComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPhysMaterialOverrideComponent, Overrides);
}


