#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
#include "Math/Color.h"
#include "VanityItem.h"
#include "FacePaintColorVanityItem.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class ROGUECORE_API UFacePaintColorVanityItem : public UVanityItem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor Color;
    
public:
    UFacePaintColorVanityItem();

};

