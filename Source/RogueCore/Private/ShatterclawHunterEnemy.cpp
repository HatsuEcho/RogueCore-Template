#include "ShatterclawHunterEnemy.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=AudioComponent -FallbackName=AudioComponent
#include "Components/AudioComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "Components/SceneComponent.h"
#include "BallisticMovementComponent.h"
#include "GravityDropComponent.h"
#include "Net/UnrealNetwork.h"

AShatterclawHunterEnemy::AShatterclawHunterEnemy(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FleeInsteadOfBackingOff = true;
    this->HunkerChance = 50.00f;
    this->HunkerDuration = 5.00f;
    this->HunkerCooldown = 10.00f;
    this->LookedAtAimRadius = 200.00f;
    this->LookedAtMinDistance = 1000.00f;
    this->DropTellDuration = 0.30f;
    this->DropTellDurationLookedAt = 0.30f;
    this->CeilingSearchHeight = 3000.00f;
    this->DropHorizontalTolerance = 150.00f;
    this->DropInitialSpeed = 0.00f;
    this->DropMaxHorizontalSpeed = 400.00f;
    this->TargetLeadFactor = 1.00f;
    this->MaxTargetLead = 600.00f;
    this->TellLookedAtAimRadius = 200.00f;
    this->TellLookedAtMaximumDistance = 3000.00f;
    this->RevivedGracePeriod = 5.00f;
    this->LeapTellDuration = 0.50f;
    this->LeapTellDurationLookedAt = 0.50f;
    this->LeapRetryDelay = 1.50f;
    this->ClawDamage = NULL;
    this->ReleaseAfterHealthLostPct = 0.50f;
    this->StunImmuneWhileTrapping = true;
    this->OtherEnemiesIgnoreTrappedPlayer = true;
    this->CageRadius = 170.00f;
    this->CageHalfHeight = 150.00f;
    this->CageCenteringSpeed = 600.00f;
    this->CageLevelingSpeed = 360.00f;
    this->CageEscapeDistance = 100.00f;
    this->ClawHitSound = NULL;
    this->ClawHitParticles = NULL;
    this->FleeSpeedMultiplier = 1.00f;
    this->FleeSecondLeapChance = 50.00f;
    this->FleeLeapWhenHitChance = 50.00f;
    this->FleeLeapWhenHitCooldown = 1.00f;
    this->FleeWhenHitBeyond = 1000.00f;
    this->FleeSafeDistance = 5000.00f;
    this->FleeLineOfSightBreakTime = 5.00f;
    this->FleeFromUnavailablePlayerDistance = 1000.00f;
    this->FleeCrySound = NULL;
    this->LeapLaunchSound = NULL;
    this->LandingSound = NULL;
    this->BallisticMovement = CreateDefaultSubobject<UBallisticMovementComponent>(TEXT("BallisticMovement"));
    this->GravityDrop = CreateDefaultSubobject<UGravityDropComponent>(TEXT("GravityDrop"));
    this->IdleAudio = CreateDefaultSubobject<UAudioComponent>(TEXT("IdleAudio"));
    this->Cage = CreateDefaultSubobject<USceneComponent>(TEXT("Cage"));
    this->HunterState = EHunterState::Stalking;
    this->TrappedPlayer = NULL;
    this->AttackTarget = NULL;
    this->bStalkingOnCeiling = false;
    this->Cage->SetupAttachment(RootComponent);
    this->IdleAudio->SetupAttachment(RootComponent);
}

bool AShatterclawHunterEnemy::TryTrapPlayer(APlayerCharacter* Player) {
    return false;
}

void AShatterclawHunterEnemy::StopHunterFlee() {
}

void AShatterclawHunterEnemy::StartHunterFlee(const FVector& fromLocation, bool bPlayCry) {
}

void AShatterclawHunterEnemy::SetStalkingOnCeiling(bool bOnCeiling) {
}

void AShatterclawHunterEnemy::SetHunterState(EHunterState NewState) {
}

void AShatterclawHunterEnemy::ReleaseTrappedPlayer() {
}



void AShatterclawHunterEnemy::OnRep_HunterState(EHunterState oldState) {
}

void AShatterclawHunterEnemy::OnLeapLaunched() {
}

void AShatterclawHunterEnemy::OnLeapLanded() {
}

void AShatterclawHunterEnemy::OnHunterHit(float Damage, const FDamageData& DamageData, bool bAnyHealthLost, UHealthComponentBase* HitHealthComponent) {
}

void AShatterclawHunterEnemy::OnHunterHealthChanged(float newHealth) {
}

void AShatterclawHunterEnemy::OnHunterDeath(UHealthComponentBase* DeadHealthComponent) {
}

void AShatterclawHunterEnemy::OnDropStarted() {
}

void AShatterclawHunterEnemy::OnDropLanded() {
}



bool AShatterclawHunterEnemy::IsTrapping() const {
    return false;
}

bool AShatterclawHunterEnemy::IsTelling() const {
    return false;
}

bool AShatterclawHunterEnemy::IsTargetLocalPlayer() const {
    return false;
}

bool AShatterclawHunterEnemy::IsStalkingOnCeiling() const {
    return false;
}

bool AShatterclawHunterEnemy::IsSafeFromPlayers() const {
    return false;
}

bool AShatterclawHunterEnemy::IsPlayerTrappable(const APlayerCharacter* Player) {
    return false;
}

bool AShatterclawHunterEnemy::IsOnGroundOrWall() const {
    return false;
}

bool AShatterclawHunterEnemy::IsOnCeiling() const {
    return false;
}

bool AShatterclawHunterEnemy::IsAirborne() const {
    return false;
}

bool AShatterclawHunterEnemy::IsAboveTarget(const AActor* Target) const {
    return false;
}

APlayerCharacter* AShatterclawHunterEnemy::GetTrappedPlayer() const {
    return NULL;
}

EHunterState AShatterclawHunterEnemy::GetHunterState() const {
    return EHunterState::Stalking;
}

APlayerCharacter* AShatterclawHunterEnemy::GetAttackTarget() const {
    return NULL;
}

APlayerCharacter* AShatterclawHunterEnemy::FindLeapCandidate(float MinRange, float MaxRange) const {
    return NULL;
}

void AShatterclawHunterEnemy::ClawTrappedPlayer() {
}

bool AShatterclawHunterEnemy::CanLeapAt(AActor* Target) {
    return false;
}

void AShatterclawHunterEnemy::All_PlayTell_Implementation(const bool IsDrop, const bool TargetIsLooking) {
}

void AShatterclawHunterEnemy::All_PlayFleeCry_Implementation() {
}

void AShatterclawHunterEnemy::All_ClawHit_Implementation(APlayerCharacter* Player) {
}

void AShatterclawHunterEnemy::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AShatterclawHunterEnemy, HunterState);
    DOREPLIFETIME(AShatterclawHunterEnemy, TrappedPlayer);
    DOREPLIFETIME(AShatterclawHunterEnemy, AttackTarget);
    DOREPLIFETIME(AShatterclawHunterEnemy, bStalkingOnCeiling);
}


