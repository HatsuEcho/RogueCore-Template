#include "AggressiveVentingUnlockComponent.h"

UAggressiveVentingUnlockComponent::UAggressiveVentingUnlockComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultLogicValues.AddDefaulted(1);
    this->VentRange = EUnlockLogicRange::Short;
    this->VentEffect = NULL;
    this->VentSound = NULL;
}

void UAggressiveVentingUnlockComponent::Server_Vent_Implementation(AItem* Item, const float temperature) {
}

void UAggressiveVentingUnlockComponent::OnItemOverheated(AItem* Item, APlayerCharacter* OverheatingCharacter) {
}

void UAggressiveVentingUnlockComponent::All_ShowVentEffects_Implementation(const FVector_NetQuantize& Location) {
}


