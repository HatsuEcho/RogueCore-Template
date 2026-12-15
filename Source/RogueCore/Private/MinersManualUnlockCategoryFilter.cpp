#include "MinersManualUnlockCategoryFilter.h"

UMinersManualUnlockCategoryFilter::UMinersManualUnlockCategoryFilter() {
    this->InactiveIconOpacity = 0.40f;
    this->ToolTipClass = NULL;
    this->ToolTipPlacement = MenuPlacement_CenteredAboveAnchor;
    this->ToggleSound = NULL;
    this->ToggleOffVolumeMultiplier = 0.50f;
}

bool UMinersManualUnlockCategoryFilter::HasActiveFilters() const {
    return false;
}

TArray<UBXEUnlockBase*> UMinersManualUnlockCategoryFilter::FilterUnlocks(const TArray<UBXEUnlockBase*>& Unlocks) const {
    return TArray<UBXEUnlockBase*>();
}

TArray<FUnlockWithRarityIdentifier> UMinersManualUnlockCategoryFilter::FilterRaritySortedUnlocks(const TArray<FUnlockWithRarityIdentifier>& Unlocks) const {
    return TArray<FUnlockWithRarityIdentifier>();
}

void UMinersManualUnlockCategoryFilter::ClearFilters() {
}


