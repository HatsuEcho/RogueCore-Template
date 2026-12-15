#include "BTTask_HunterFlee.h"

UBTTask_HunterFlee::UBTTask_HunterFlee() {
    this->NodeName = TEXT("Hunter Flee");
    this->FleeRequestDistance = 2000.00f;
    this->RefreshInterval = 2.00f;
    this->MaxFleeTime = 20.00f;
    this->bLeapFirst = true;
}


