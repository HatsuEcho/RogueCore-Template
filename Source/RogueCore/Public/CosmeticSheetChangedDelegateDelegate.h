#pragma once
#include "CoreMinimal.h"
#include "CosmeticSheetChangedDelegateDelegate.generated.h"

class URewardTree;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FCosmeticSheetChangedDelegate, const URewardTree*, CosmeticSheet);

