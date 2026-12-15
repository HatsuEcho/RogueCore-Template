#include "ResourceChunkData.h"

UResourceChunkData::UResourceChunkData() {
    this->Material = NULL;
    this->bCastShadow = true;
    this->MaxDrawDistance = 0.00f;
    this->LightIntensity = 0.00f;
    this->LightRadius = 100.00f;
    this->bTrail = false;
    this->TrailSystem = NULL;
    this->CollisionRadius = 10.00f;
    this->Bounce = 0.30f;
    this->Friction = 0.60f;
    this->Mass = 40.00f;
    this->PickupRadius = 150.00f;
}


