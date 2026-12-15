#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "GameFramework/Actor.h"
#include "GeneratorLineDetourPoint.generated.h"

class UTerrainPlacementComponent;

UCLASS(Abstract, Blueprintable)
class ROGUECORE_API AGeneratorLineDetourPoint : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTerrainPlacementComponent* terrainPlacement;
    
public:
    AGeneratorLineDetourPoint(const FObjectInitializer& ObjectInitializer);

};

