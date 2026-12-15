#pragma once
#include "CoreMinimal.h"
#include "BXELogicUnlockComponent.h"
#include "DamageInstance.h"
#include "Templates/SubclassOf.h"
#include "TerrainHitMineUnlockComponent.generated.h"

class AUnlockProximityMine;

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ROGUECORE_API UTerrainHitMineUnlockComponent : public UBXELogicUnlockComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AUnlockProximityMine> MineClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDamageInstance MineDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SurfaceOffset;
    
public:
    UTerrainHitMineUnlockComponent(const FObjectInitializer& ObjectInitializer);

};

