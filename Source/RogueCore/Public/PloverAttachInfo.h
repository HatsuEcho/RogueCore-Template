#pragma once
#include "CoreMinimal.h"
#include "SkeletalSurfacePoint.h"
#include "PloverAttachInfo.generated.h"

class AFSDPawn;

USTRUCT(BlueprintType)
struct ROGUECORE_API FPloverAttachInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AFSDPawn* Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSkeletalSurfacePoint Point;
    
    FPloverAttachInfo();
};

