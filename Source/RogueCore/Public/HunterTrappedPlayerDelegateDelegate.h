#pragma once
#include "CoreMinimal.h"
#include "HunterTrappedPlayerDelegateDelegate.generated.h"

class APlayerCharacter;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHunterTrappedPlayerDelegate, APlayerCharacter*, Player);

