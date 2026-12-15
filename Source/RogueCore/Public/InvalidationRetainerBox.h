#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=RetainerBox -FallbackName=RetainerBox
#include "Components/RetainerBox.h"
#include "InvalidationRetainerBox.generated.h"

UCLASS(Blueprintable)
class ROGUECORE_API UInvalidationRetainerBox : public URetainerBox {
    GENERATED_BODY()
public:
    UInvalidationRetainerBox();

};

