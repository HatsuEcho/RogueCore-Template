#pragma once
#include "CoreMinimal.h"
#include "VanityItem.h"
#include "FacePaintVanityItem.generated.h"

class UTexture;

UCLASS(Blueprintable, EditInlineNew)
class ROGUECORE_API UFacePaintVanityItem : public UVanityItem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture> Texture;
    
public:
    UFacePaintVanityItem();

};

