#pragma once
#include "CoreMinimal.h"
#include "ETrophyWallTrophyAvailability.generated.h"

UENUM(BlueprintType)
enum class ETrophyWallTrophyAvailability : uint8 {
    Available,
    MissionNotAvailable,
    ClearanceNeeded,
};

