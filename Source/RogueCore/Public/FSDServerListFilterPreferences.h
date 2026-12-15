#pragma once
#include "CoreMinimal.h"
#include "EFSDServerListFilterModdedType.h"
#include "ERunHazard.h"
#include "EServerListFilterRunMode.h"
#include "FSDServerListFilterPreferences.generated.h"

USTRUCT(BlueprintType)
struct ROGUECORE_API FFSDServerListFilterPreferences {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EServerListFilterRunMode RunMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ERunHazard RunHazard;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EFSDServerListFilterModdedType ModType;
    
    FFSDServerListFilterPreferences();
};

