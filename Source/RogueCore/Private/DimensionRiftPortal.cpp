#include "DimensionRiftPortal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=CapsuleComponent -FallbackName=CapsuleComponent
#include "Components/CapsuleComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PointLightComponent -FallbackName=PointLightComponent
#include "Components/PointLightComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "Components/SceneComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Niagara -ObjectName=NiagaraComponent -FallbackName=NiagaraComponent
#include "NiagaraComponent.h"
#include "Net/UnrealNetwork.h"

ADimensionRiftPortal::ADimensionRiftPortal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->Root = (USceneComponent*)RootComponent;
    this->Trigger = CreateDefaultSubobject<UCapsuleComponent>(TEXT("Trigger"));
    this->effect = CreateDefaultSubobject<UNiagaraComponent>(TEXT("effect"));
    this->Glow = CreateDefaultSubobject<UPointLightComponent>(TEXT("Glow"));
    this->Kind = EDimensionRiftKind::Entry;
    this->CloseServerTime = 0.00f;
    this->TriggerRadiusRep = 400.00f;
    this->TriggerHalfHeightRep = 400.00f;
    this->BossRift = NULL;
    this->bLocked = false;
    this->Glow->SetupAttachment(RootComponent);
    this->Trigger->SetupAttachment(RootComponent);
    this->effect->SetupAttachment(RootComponent);
}

void ADimensionRiftPortal::OnTriggerBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ADimensionRiftPortal::OnRep_Split() {
}

void ADimensionRiftPortal::OnRep_Locked() {
}

void ADimensionRiftPortal::OnRep_JumpedPlayers() {
}

void ADimensionRiftPortal::OnRep_BossRift() {
}

void ADimensionRiftPortal::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ADimensionRiftPortal, Kind);
    DOREPLIFETIME(ADimensionRiftPortal, CloseServerTime);
    DOREPLIFETIME(ADimensionRiftPortal, TriggerRadiusRep);
    DOREPLIFETIME(ADimensionRiftPortal, TriggerHalfHeightRep);
    DOREPLIFETIME(ADimensionRiftPortal, BossRift);
    DOREPLIFETIME(ADimensionRiftPortal, JumpedPlayers);
    DOREPLIFETIME(ADimensionRiftPortal, Split);
    DOREPLIFETIME(ADimensionRiftPortal, bLocked);
}


