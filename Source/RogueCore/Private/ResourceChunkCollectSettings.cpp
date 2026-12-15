#include "ResourceChunkCollectSettings.h"

FResourceChunkCollectSettings::FResourceChunkCollectSettings() {
    this->Movement = ECollectMovementMethod::Time;
    this->Duration = 0.00f;
    this->MaxSpeed = 0.00f;
    this->SpeedVariance = 0.00f;
    this->MomentumBlendTime = 0.00f;
    this->SuckInDistance = 0.00f;
    this->SuckInSpeedMultiplier = 0.00f;
    this->Stretch = 0.00f;
    this->SpinSpeed = 0.00f;
    this->WobbleAmplitude = 0.00f;
    this->WobbleFrequency = 0.00f;
    this->ShrinkDistance = 0.00f;
    this->ShrinkScale = 0.00f;
    this->MaxTime = 0.00f;
    this->StaggerStep = 0.00f;
    this->StaggerMaxDelay = 0.00f;
}

