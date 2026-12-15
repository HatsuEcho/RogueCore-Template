#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=FloatInterval -FallbackName=FloatInterval
#include "Math/Interval.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
#include "Math/Vector.h"
#include "AttackTargetFilter.h"
#include "CoreSpawnEnemyBase.h"
#include "DamageData.h"
#include "EHunterState.h"
#include "HunterStateChangedDelegateDelegate.h"
#include "HunterTrappedPlayerDelegateDelegate.h"
#include "ShatterclawHunterEnemy.generated.h"

class AActor;
class APlayerCharacter;
class UAudioComponent;
class UBallisticMovementComponent;
class UDamageAsset;
class UFXSystemAsset;
class UGravityDropComponent;
class UHealthComponentBase;
class USceneComponent;
class USoundBase;

UCLASS(Blueprintable)
class ROGUECORE_API AShatterclawHunterEnemy : public ACoreSpawnEnemyBase, public IAttackTargetFilter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHunterStateChangedDelegate OnHunterStateChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHunterTrappedPlayerDelegate OnPlayerTrapped;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHunterTrappedPlayerDelegate OnPlayerReleased;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HunkerChance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HunkerDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HunkerCooldown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LookedAtAimRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LookedAtMinDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DropTellDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DropTellDurationLookedAt;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CeilingSearchHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DropHorizontalTolerance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DropInitialSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DropMaxHorizontalSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TargetLeadFactor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxTargetLead;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TellLookedAtAimRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TellLookedAtMaximumDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RevivedGracePeriod;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FFloatInterval LeapRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LeapTellDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LeapTellDurationLookedAt;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LeapRetryDelay;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FFloatInterval ClawsPerSecond;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDamageAsset* ClawDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ReleaseAfterHealthLostPct;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool StunImmuneWhileTrapping;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool OtherEnemiesIgnoreTrappedPlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CageRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CageHalfHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CageCenteringSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CageLevelingSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CageEscapeDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundBase* ClawHitSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFXSystemAsset* ClawHitParticles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FleeSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FleeSecondLeapChance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FleeLeapWhenHitChance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FleeLeapWhenHitCooldown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FleeWhenHitBeyond;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FleeSafeDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FleeLineOfSightBreakTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FleeFromUnavailablePlayerDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundBase* FleeCrySound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundBase* LeapLaunchSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundBase* LandingSound;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBallisticMovementComponent* BallisticMovement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGravityDropComponent* GravityDrop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UAudioComponent* IdleAudio;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* Cage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_HunterState, meta=(AllowPrivateAccess=true))
    EHunterState HunterState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    APlayerCharacter* TrappedPlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    APlayerCharacter* AttackTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    bool bStalkingOnCeiling;
    
public:
    AShatterclawHunterEnemy(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    bool TryTrapPlayer(APlayerCharacter* Player);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void StopHunterFlee();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void StartHunterFlee(const FVector& fromLocation, bool bPlayCry);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetStalkingOnCeiling(bool bOnCeiling);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetHunterState(EHunterState NewState);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void ReleaseTrappedPlayer();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void Receive_HunterStateChanged(EHunterState NewState, EHunterState oldState);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void Receive_ClawHit(APlayerCharacter* Player);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_HunterState(EHunterState oldState);
    
    UFUNCTION(BlueprintCallable)
    void OnLeapLaunched();
    
    UFUNCTION(BlueprintCallable)
    void OnLeapLanded();
    
    UFUNCTION(BlueprintCallable)
    void OnHunterHit(float Damage, const FDamageData& DamageData, bool bAnyHealthLost, UHealthComponentBase* HitHealthComponent);
    
    UFUNCTION(BlueprintCallable)
    void OnHunterHealthChanged(float newHealth);
    
    UFUNCTION(BlueprintCallable)
    void OnHunterDeath(UHealthComponentBase* DeadHealthComponent);
    
    UFUNCTION(BlueprintCallable)
    void OnDropStarted();
    
    UFUNCTION(BlueprintCallable)
    void OnDropLanded();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void NotifyLaunched(bool IsDrop);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void NotifyLanded(bool IsDrop);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTrapping() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTelling() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTargetLocalPlayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsStalkingOnCeiling() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSafeFromPlayers() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsPlayerTrappable(const APlayerCharacter* Player);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOnGroundOrWall() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOnCeiling() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAirborne() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAboveTarget(const AActor* Target) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APlayerCharacter* GetTrappedPlayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EHunterState GetHunterState() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APlayerCharacter* GetAttackTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APlayerCharacter* FindLeapCandidate(float MinRange, float MaxRange) const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void ClawTrappedPlayer();
    
public:
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    bool CanLeapAt(AActor* Target);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void All_PlayTell(const bool IsDrop, const bool TargetIsLooking);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void All_PlayFleeCry();
    
protected:
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void All_ClawHit(APlayerCharacter* Player);
    

    // Fix for true pure virtual functions not being implemented
};

