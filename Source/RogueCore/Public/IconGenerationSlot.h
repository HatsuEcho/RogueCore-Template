#pragma once
#include "CoreMinimal.h"
#include "IconAppearance.h"
#include "IconGenerationSlot.generated.h"

class AIconGenerationBase;

USTRUCT(BlueprintType)
struct ROGUECORE_API FIconGenerationSlot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIconGenerationBase* Generator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FIconAppearance Appearance;
    
    FIconGenerationSlot();
};

