#include "PrimaryMutator.h"

UPrimaryMutator::UPrimaryMutator() {
    this->StageLogic = NULL;
    this->HazardBonus = 0.00f;
    this->ShowInUserInterface = true;
    this->Icon = NULL;
    this->CompletionStat = NULL;
}

TArray<URiskVector*> UPrimaryMutator::GetRiskVectors() const {
    return TArray<URiskVector*>();
}

TArray<UMutator*> UPrimaryMutator::GetMutators() {
    return TArray<UMutator*>();
}


