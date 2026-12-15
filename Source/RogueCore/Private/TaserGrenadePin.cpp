#include "TaserGrenadePin.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=AudioComponent -FallbackName=AudioComponent
#include "Components/AudioComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "Components/SceneComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SphereComponent -FallbackName=SphereComponent
#include "Components/SphereComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent
#include "Components/StaticMeshComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Niagara -ObjectName=NiagaraComponent -FallbackName=NiagaraComponent
#include "NiagaraComponent.h"
#include "Net/UnrealNetwork.h"
#include "TerrainDetectComponent.h"

ATaserGrenadePin::ATaserGrenadePin(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USphereComponent>(TEXT("Root"));
    this->Root = (USphereComponent*)RootComponent;
    this->mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("mesh"));
    this->BeamAnchor = CreateDefaultSubobject<USceneComponent>(TEXT("BeamAnchor"));
    this->ElectricEffect = CreateDefaultSubobject<UNiagaraComponent>(TEXT("ElectricEffect"));
    this->HumAudio = CreateDefaultSubobject<UAudioComponent>(TEXT("HumAudio"));
    this->EnemyLoopAudio = CreateDefaultSubobject<UAudioComponent>(TEXT("EnemyLoopAudio"));
    this->TerrainDetect = CreateDefaultSubobject<UTerrainDetectComponent>(TEXT("TerrainDetect"));
    this->MinPinSpacing = 50.00f;
    this->BeamClass = NULL;
    this->BeamLinkRange = 1000.00f;
    this->BeamBreakRange = 1500.00f;
    this->MaxBeamsPerPin = 3;
    this->NetworkTidiness = 0.50f;
    this->BreakEffect = NULL;
    this->BreakSound = NULL;
    this->StickSound = NULL;
    this->EnemyStickSound = NULL;
    this->IsBroken = false;
    this->StuckInEnemy = false;
    this->Group = NULL;
    this->BeamAnchor->SetupAttachment(mesh);
    this->ElectricEffect->SetupAttachment(RootComponent);
    this->EnemyLoopAudio->SetupAttachment(RootComponent);
    this->HumAudio->SetupAttachment(RootComponent);
    this->TerrainDetect->SetupAttachment(RootComponent);
    this->mesh->SetupAttachment(RootComponent);
}


void ATaserGrenadePin::OnTerrainPointRemoved(USceneComponent* Point) {
}

void ATaserGrenadePin::OnRep_IsBroken() {
}

void ATaserGrenadePin::OnHostDestroyed(AActor* DestroyedActor) {
}

void ATaserGrenadePin::OnHostDeath(UHealthComponentBase* HealthComponent) {
}

bool ATaserGrenadePin::GetIsBroken() const {
    return false;
}

void ATaserGrenadePin::Break() {
}

void ATaserGrenadePin::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATaserGrenadePin, IsBroken);
    DOREPLIFETIME(ATaserGrenadePin, StuckInEnemy);
}


