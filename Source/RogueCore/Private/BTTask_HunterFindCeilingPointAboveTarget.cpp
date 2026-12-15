#include "BTTask_HunterFindCeilingPointAboveTarget.h"

UBTTask_HunterFindCeilingPointAboveTarget::UBTTask_HunterFindCeilingPointAboveTarget() {
    this->NodeName = TEXT("Hunter Find Ceiling Point Above Target");
    this->MaxSnapDistance = 400.00f;
    this->bFallBackToGround = true;
}


