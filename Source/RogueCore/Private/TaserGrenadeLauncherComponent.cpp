#include "TaserGrenadeLauncherComponent.h"

UTaserGrenadeLauncherComponent::UTaserGrenadeLauncherComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PinProjectileClass = NULL;
    this->NumPins = 8;
    this->RiseSpeed = 1200.00f;
    this->RiseTime = 0.30f;
    this->PinDirectionJitter = 8.00f;
    this->PinSpawnOffset = 30.00f;
    this->MaxPinRange = 340282346638528859811704183484516925440.00f;
    this->NetworkDuration = 6.00f;
    this->FallbackActivationTime = 5.00f;
    this->RiseSound = NULL;
    this->RiseEffect = NULL;
    this->FireSound = NULL;
    this->FireEffect = NULL;
}

void UTaserGrenadeLauncherComponent::All_RiseStarted_Implementation(FVector_NetQuantizeNormal Direction) {
}

void UTaserGrenadeLauncherComponent::All_PinsFired_Implementation(FVector_NetQuantize Location) {
}


