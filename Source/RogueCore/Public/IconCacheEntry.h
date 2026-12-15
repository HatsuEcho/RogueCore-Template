#pragma once
#include "CoreMinimal.h"
#include "IconAppearance.h"
#include "IconCacheEntry.generated.h"

class UTextureRenderTarget2D;

USTRUCT(BlueprintType)
struct FIconCacheEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTextureRenderTarget2D* Icon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FIconAppearance Appearance;
    
    ROGUECORE_API FIconCacheEntry();
};
