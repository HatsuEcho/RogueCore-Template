#include "ShrapnelWaveProjectile.h"

AShrapnelWaveProjectile::AShrapnelWaveProjectile(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HorizontalSpread = 60.00f;
    this->VerticalSpread = 15.00f;
    this->MaxDistance = 1500.00f;
    this->EffectHalfWidth = 300.00f;
    this->DrawDebugSize = false;
    this->Box = NULL;
    this->effect = NULL;
}


