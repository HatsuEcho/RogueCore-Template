#include "UnlockProximityMine.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SphereComponent -FallbackName=SphereComponent
#include "Components/SphereComponent.h"
#include "Net/UnrealNetwork.h"

AUnlockProximityMine::AUnlockProximityMine(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USphereComponent>(TEXT("TriggerSphere"));
    this->TriggerSphere = (USphereComponent*)RootComponent;
    this->TriggerRadius = 100.00f;
    this->ArmingDelay = 0.50f;
    this->Lifetime = 20.00f;
    this->TriggerEffect = NULL;
    this->TriggerSound = NULL;
}

void AUnlockProximityMine::OnTriggerBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComponent, const int32 OtherBodyIndex, const bool fromSweep, const FHitResult& SweepResult) {
}

void AUnlockProximityMine::All_ShowTriggerEffects_Implementation(const FVector_NetQuantize& Location) {
}

void AUnlockProximityMine::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AUnlockProximityMine, TriggerRadius);
}


