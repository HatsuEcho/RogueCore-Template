#include "ArcDischargeUnlockComponent.h"

UArcDischargeUnlockComponent::UArcDischargeUnlockComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultLogicValues.AddDefaulted(2);
    this->ArcDamage = NULL;
    this->ArcRange = EUnlockLogicRange::Medium;
    this->BeamEffect = NULL;
    this->ImpactEffect = NULL;
    this->ImpactSound = NULL;
}

void UArcDischargeUnlockComponent::DischargeArcs() {
}

void UArcDischargeUnlockComponent::All_ShowArcs_Implementation(const TArray<FVector_NetQuantize>& TargetLocations) {
}


