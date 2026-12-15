#include "FireSpreadComponent.h"

UFireSpreadComponent::UFireSpreadComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Radius = 150.00f;
    this->Interval = 1.00f;
    this->HeatPerTick = 10.00f;
}


