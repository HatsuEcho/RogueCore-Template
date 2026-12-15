#pragma once
#include "CoreMinimal.h"
#include "EEnemyAlertState.generated.h"

UENUM(BlueprintType)
enum class EEnemyAlertState : uint8 {
    Stationary,
    Unalerted,
    Alerted,
};

