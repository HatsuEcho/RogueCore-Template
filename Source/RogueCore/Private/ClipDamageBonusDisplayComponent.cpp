#include "ClipDamageBonusDisplayComponent.h"

UClipDamageBonusDisplayComponent::UClipDamageBonusDisplayComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DamageClass = NULL;
}

void UClipDamageBonusDisplayComponent::RefreshDisplay() {
}

void UClipDamageBonusDisplayComponent::OnEquippedItemChanged(AItem* OldItem, AItem* NewItem) {
}

void UClipDamageBonusDisplayComponent::OnAmmoChanged(const int32 Amount) {
}


