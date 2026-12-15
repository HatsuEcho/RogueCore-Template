#pragma once
#include "CoreMinimal.h"
#include "NiagaraComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Rotator -FallbackName=Rotator
#include "Math/Rotator.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
#include "Math/Vector.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=RuntimeFloatCurve -FallbackName=RuntimeFloatCurve
#include "Curves/RealCurve.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Vector_NetQuantize -FallbackName=Vector_NetQuantize
#include "BulletPathSegment.h"
#include "ChargedWeapon.h"
#include "CoilMaterial.h"
#include "ContrailSettings.h"
#include "EUpdateDamageNumberColor.h"
#include "ShotMultiplier.h"
#include "StackingDamageNumberSource.h"
#include "Templates/SubclassOf.h"
#include "BXEDamageEvent.h"
#include "DamageParams.h"
#include "CoilGun.generated.h"

class UDamageAsset;

class AActor;
class ACoilgunWeaponTrail;
class UCoilgunTrailSpawner;
class UDamageComponent;
class UFSDPhysicalMaterial;
class UHealthComponentBase;
class UNiagaraComponent;
class UNiagaraSystem;
class UPrimitiveComponent;
class UStaticMesh;
class UStatusEffect;

UCLASS(Blueprintable)
class ROGUECORE_API ACoilGun : public AChargedWeapon, public IStackingDamageNumberSource {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDamageComponent* DamageComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDamageComponent* OverchargeDamageComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDamageComponent* WeaponBlastDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDamageComponent* ShotwaveBonusDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDamageComponent* MoleBonusDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNiagaraComponent* FullyChargedParticles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNiagaraComponent* FP_OverchargeIndicatorParticles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNiagaraComponent* TP_FullyChargedParticles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCoilgunTrailSpawner* TrailSpawner;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FContrailSettings TrailSettings;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* ImpactMeshCarver;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UNiagaraSystem* N_ImpactParticles;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UStatusEffect> ChargeResistanceStatusEffect;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UStatusEffect> ChargeWeaknessStatusEffect;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<ACoilgunWeaponTrail>> TrailClasses;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UNiagaraSystem* CustomMuzzleFlash;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TSet<AActor*> HitActorCache;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CoilParamName;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FCoilMaterial> DynamicCoilMaterials;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve CoilColorCurve;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UStatusEffect*> RecordedAilments;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxAfflictionTime;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ShotWidth;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BonusShotWidth;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ImpactFearFactor;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OverChargedShotMaxPower;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxOverchargeTime;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OverchargeTimeStep;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BrokenShieldboostDuration;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinUndercharge;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TriBustCancelTime;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TriBurstShotPowerMultiplier;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TriBurstAmmoMultiplier;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TriBurstShotCarvingMultiplier;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 FirstDynamicIndex;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LastDynamicIndex;

    ACoilGun(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateAfflictions();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetDynamicMaterials();
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_ToggleCharingBonuses(bool Enabled);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_SpawnTrail(const FVector_NetQuantize& Location, const FRotator& Rotation, float HalfHeight, bool fireTrailEnabled);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_SpawnGroundTrail(const FVector_NetQuantize& Location, const FVector& Direction, float chargeMultiplier);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_SetShotPower(const float& Power);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_RegisterPrimaryHit(UPrimitiveComponent* Target, UFSDPhysicalMaterial* PhysMaterial, const FVector_NetQuantize& Origin, const FVector_NetQuantize& Location, int32 BoneIndex, FShotMultiplier Multiplier, int32 mole);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_RegisterBonusHit(AActor* Target);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_RegisterBlastHit(AActor* Target, const FVector_NetQuantize& Location, UPrimitiveComponent* comp);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_HitTerrain(const FVector_NetQuantize& Location, const FVector_NetQuantize& End, float maxCarveDepth);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_FearTarget(AActor* Target);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_ClearAilments();
    
    UFUNCTION(BlueprintCallable)
    void OnTriBurstCancled();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnShieldBrokenBoost();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnShieldBrokeBoostStopped();
    
    UFUNCTION(BlueprintCallable)
    void OnShieldBoostEnded();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFireKill(AActor* Target);
    
    UFUNCTION(BlueprintCallable)
    void OnEnemyKilled(AActor* Target, UFSDPhysicalMaterial* PhysicalMaterial, bool wasDirectHit);
    
    UFUNCTION(BlueprintCallable)
    void OnDamageTarget(UHealthComponentBase* Health, float Amount, UPrimitiveComponent* Component, UFSDPhysicalMaterial* PhysicalMaterial);
    
    UFUNCTION(BlueprintCallable)
    void OnCharacterShieldBroke(AActor* brokeChar);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnBulletPathComplete(const TArray<FBulletPathSegment>& Path);
    
protected:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void All_ShowHit(const FVector_NetQuantize& Location, const FVector_NetQuantize& Rotation);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void All_ShieldBroken();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void All_AdjustTrail(ACoilgunWeaponTrail* Trail, float Length);
    

    // Fix for true pure virtual functions not being implemented
public:
    UFUNCTION(BlueprintCallable)
    float GetStackingTimeLimit() const override PURE_VIRTUAL(GetStackingTimeLimit, return 0.0f;);
    
    UFUNCTION(BlueprintCallable)
    int32 GetMaxCombinationsPerentry() const override PURE_VIRTUAL(GetMaxCombinationsPerentry, return 0;);
    
    UFUNCTION(BlueprintCallable)
    EUpdateDamageNumberColor GetColorBehaviour() const override PURE_VIRTUAL(GetColorBehaviour, return EUpdateDamageNumberColor::ENormal;);
    

public:
    UFUNCTION(BlueprintCallable)
    void OnDamageTrigger(const FBXEDamageEvent& dEvent, const FDamageParams& Params);

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDamageAsset* DamageAsset;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDamageAsset* BlastDamage;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDamageAsset* ShotwaveDamage;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MoleDamageBonus;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OverChargeBonus;
};

