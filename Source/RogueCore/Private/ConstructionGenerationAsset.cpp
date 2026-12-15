#include "ConstructionGenerationAsset.h"

UConstructionGenerationAsset::UConstructionGenerationAsset() {
}

FConstructionGenerationGroup UConstructionGenerationAsset::CreateConstructionGroup(int32 InBudget, const FGameplayTagQuery& InQuery, FRandomStream& InRandomStream, const UConstructionSpawnerComponent* InSpawner) {
    return FConstructionGenerationGroup{};
}


