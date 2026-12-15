#pragma once
#include "CoreMinimal.h"
#include "CountDownFloat.generated.h"

USTRUCT(BlueprintType)
struct FCountDownFloat {
    GENERATED_BODY()
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CountDownDuration;
    
public:
    ROGUECOREUTILS_API FCountDownFloat();
};

