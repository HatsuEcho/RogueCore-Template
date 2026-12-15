#pragma once
#include "CoreMinimal.h"
#include "PlacementPointEnemy.generated.h"

class UEnemyDescriptor;

USTRUCT(BlueprintType)
struct ROGUECORE_API FPlacementPointEnemy {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UEnemyDescriptor* Enemy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Weight;
    
    FPlacementPointEnemy();
};

