#include "Grenade.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EPhysicsReplicationMode -FallbackName=EPhysicsReplicationMode
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ProjectileMovementComponent -FallbackName=ProjectileMovementComponent
#include "GameFramework/ProjectileMovementComponent.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

AGrenade::AGrenade(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    const FProperty* p_PhysicsReplicationMode = GetClass()->FindPropertyByName("PhysicsReplicationMode");
    (*p_PhysicsReplicationMode->ContainerPtrToValuePtr<EPhysicsReplicationMode>(this)) = EPhysicsReplicationMode::PredictiveInterpolation;
    this->CrossHairType = NULL;
    this->Movement = CreateDefaultSubobject<UProjectileMovementComponent>(TEXT("ProjectileMovement"));
    this->UpgradeContainer = NULL;
    this->ProjectionSettings = NULL;
    this->CookingSound = NULL;
    this->HandAttachMesh = NULL;
    this->ItemID = NULL;
    this->ImpactGroundSound = NULL;
    this->ImpactGroundParticles = NULL;
    this->GrenadeAnimationSetOverride = NULL;
    this->WeaponPreviewClass = NULL;
    this->LoadoutProxy = NULL;
    this->CoolDown = -1.00f;
    this->Duration = 0.00f;
    this->cookTime = -1.00f;
    this->ExplosionDelay = 0.00f;
    this->IsReturningToSender = false;
    this->MaxGrenades = 0;
    this->CanCook = false;
    this->ExplodeOnImpact = false;
    this->HasExploded = false;
    this->CountDownBegun = false;
    this->RemainingDuration = 0.00f;
    this->GrenadeItem = NULL;
    this->CountsAsGrenade = true;
    this->SpawnIgnoreDuration = 0.00f;
}

void AGrenade::OnRep_HasExploded() {
}


bool AGrenade::IsNonFriendlyPawn(AActor* Actor) const {
    return false;
}

bool AGrenade::IsNonFriendly(AActor* Actor) const {
    return false;
}

TSubclassOf<AActor> AGrenade::GetWeaponViewClass() const {
    return NULL;
}

AGrenade* AGrenade::GetGrenadeDefaultObject(TSubclassOf<AGrenade> GrenadeClass) {
    return NULL;
}

void AGrenade::CopyUpgradeFromGrenade(AActor* To) {
}

void AGrenade::ActorWasHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit) {
}

void AGrenade::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AGrenade, Duration);
    DOREPLIFETIME(AGrenade, HasExploded);
    DOREPLIFETIME(AGrenade, SpawnIgnoredActor);
    DOREPLIFETIME(AGrenade, SpawnIgnoreDuration);
}



void AGrenade::NotifyBouncedOffActor(AActor* Other, const FHitResult& Hit) {
}

bool AGrenade::IsThrownByPlayer() const {
    return false;
}

bool AGrenade::IsIgnoringSpawnActor() const {
    return false;
}


void AGrenade::OnDamagedTarget(const FBXEDamageEvent& DamageEvent, const FDamageParams& DamageParams) {
}

void AGrenade::All_PlayDamagedEnemySounds_Implementation(const TArray<FVector_NetQuantize>& Locations) {
}
