#include "FSDServerListFilterPreferences.h"

FFSDServerListFilterPreferences::FFSDServerListFilterPreferences() {
    this->RunMode = EServerListFilterRunMode::Any;
    this->RunHazard = ERunHazard::None;
    this->ModType = EFSDServerListFilterModdedType::Any;
}

