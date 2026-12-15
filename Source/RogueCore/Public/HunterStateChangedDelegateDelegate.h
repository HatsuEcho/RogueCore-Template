#pragma once
#include "CoreMinimal.h"
#include "EHunterState.h"
#include "HunterStateChangedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHunterStateChangedDelegate, EHunterState, NewState, EHunterState, oldState);

