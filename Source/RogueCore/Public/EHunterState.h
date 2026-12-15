#pragma once
#include "CoreMinimal.h"
#include "EHunterState.generated.h"

UENUM(BlueprintType)
enum class EHunterState : uint8 {
    Stalking,
    Hunkering,
    Dropping,
    Leaping,
    Trapping,
    Fleeing,
    Grounded,
};

