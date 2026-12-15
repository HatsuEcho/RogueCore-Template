#include "HeadlightFlashUnlockComponent.h"

UHeadlightFlashUnlockComponent::UHeadlightFlashUnlockComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultLogicValues.AddDefaulted(5);
    this->Range = EUnlockLogicRange::Medium;
    this->HoldSound = NULL;
    this->FlashSound = NULL;
    this->HoldAudio = NULL;
}

void UHeadlightFlashUnlockComponent::Server_Flash_Implementation() {
}



float UHeadlightFlashUnlockComponent::GetCoolDownProgress() const {
    return 0.0f;
}

void UHeadlightFlashUnlockComponent::All_ShowFlash_Implementation(const FVector_NetQuantize& ConeOrigin, const FVector_NetQuantizeNormal& ConeDirection, const float ConeLength, const float ConeAngle, const TArray<AFSDPawn*>& Enemies) {
}


