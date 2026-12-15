#include "TerrainHitMineUnlockComponent.h"

UTerrainHitMineUnlockComponent::UTerrainHitMineUnlockComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultLogicValues.AddDefaulted(5);
    this->TriggerBlueprintEvents = false;
    this->MineClass = NULL;
    this->SurfaceOffset = 5.00f;
}


