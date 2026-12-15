#include "BXEDamageSubsystem.h"

UBXEDamageSubsystem::UBXEDamageSubsystem() {
    this->CriticalDamageMultiplier = 100.00f;
    this->RunningRadialDamageIdCounter = 0;
    this->DamageEvents = NULL;
}

FPrefetchedData UBXEDamageSubsystem::PrefetchDamageCondition(AActor* FromActor) {
    return FPrefetchedData{};
}

void UBXEDamageSubsystem::Local_DamageTargetWithInstances(const TArray<FDamageInstance>& damageInstances, const FDamageParams& Params) {
}

void UBXEDamageSubsystem::Local_DamageTargetWithInstance(const FDamageInstance& DamageInstance, const FDamageParams& Params) {
}

void UBXEDamageSubsystem::Local_DamageTarget(UDamageAsset* DamageAsset, const FDamageParams& Params, FPrefetchedData prefetchedResults) {
}

void UBXEDamageSubsystem::DamageTargetWithInstances(UObject* WorldContext, const TArray<FDamageInstance>& Instances, const FDamageParams& Params, FPrefetchedData prefetchedResults) {
}

void UBXEDamageSubsystem::DamageTargetWithInstance(UObject* WorldContext, const FDamageInstance& instance, const FDamageParams& Params, FPrefetchedData prefetchedResults) {
}

void UBXEDamageSubsystem::DamageTarget(UObject* WorldContext, UDamageAsset* DamageAsset, const FDamageParams& Params, FPrefetchedData prefetchedResults) {
}


