#include "GeneratorLineDetourPoint.h"
#include "TerrainPlacementComponent.h"

AGeneratorLineDetourPoint::AGeneratorLineDetourPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UTerrainPlacementComponent>(TEXT("terrainPlacement"));
    this->terrainPlacement = (UTerrainPlacementComponent*)RootComponent;
}


