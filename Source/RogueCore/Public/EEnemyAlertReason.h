#pragma once
#include "CoreMinimal.h"
#include "EEnemyAlertReason.generated.h"

UENUM(BlueprintType)
enum class EEnemyAlertReason : uint8 {
    Damage,
    Sight,
    Nearby,
    Script,
    Spawn,
};

