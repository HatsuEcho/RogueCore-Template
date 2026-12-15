#pragma once
#include "CoreMinimal.h"
#include "ETunnelWallAngleMode.generated.h"

UENUM(BlueprintType)
enum class ETunnelWallAngleMode : uint8 {
    Off,
    Both,
    LeftOnly,
    RightOnly,
};

