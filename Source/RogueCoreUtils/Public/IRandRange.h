#pragma once
#include "CoreMinimal.h"
#include "IRandRange.generated.h"

USTRUCT(BlueprintType)
struct FIRandRange {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 min;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 max;
    
    ROGUECOREUTILS_API FIRandRange();
};

