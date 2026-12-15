#include "ShrapnelBlastComponent.h"
#include "Net/UnrealNetwork.h"

UShrapnelBlastComponent::UShrapnelBlastComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BlastProjectile = NULL;
    this->BlastPitch = 0.00f;
    this->ExplodeOnEnemyImpact = true;
    this->ExplodeOnGroundImpact = true;
    this->EnemyTriggerRadius = 60.00f;
    this->AimUpWhenGrounded = true;
    this->GroundedBlastPitch = 15.00f;
    this->GroundMinNormalZ = 0.70f;
    this->BlastEffect = NULL;
    this->BlastSound = NULL;
    this->DrawDebugBlast = false;
    this->HasHitGround = false;
}

FVector UShrapnelBlastComponent::GetBlastDirection() const {
    return FVector{};
}

void UShrapnelBlastComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UShrapnelBlastComponent, ThrowDirection);
    DOREPLIFETIME(UShrapnelBlastComponent, HasHitGround);
}


