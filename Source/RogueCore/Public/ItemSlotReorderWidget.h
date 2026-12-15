#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=UserWidget -FallbackName=UserWidget
#include "Blueprint/UserWidget.h"
#include "ItemSlotReorderWidget.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class ROGUECORE_API UItemSlotReorderWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UItemSlotReorderWidget();

    UFUNCTION(BlueprintCallable)
    void SetReorderSlot(const int32 SlotIndex);
    
    UFUNCTION(BlueprintCallable)
    static void SetReorderEnabled(UUserWidget* Container, const bool Enabled);
    
};

