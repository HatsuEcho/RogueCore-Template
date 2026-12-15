#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=DragDropOperation -FallbackName=DragDropOperation
#include "Blueprint/DragDropOperation.h"
#include "ItemSlotDragDropOperation.generated.h"

class UWidget;

UCLASS(Blueprintable)
class ROGUECORE_API UItemSlotDragDropOperation : public UDragDropOperation {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SourceSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UWidget> SourceWidget;
    
    UItemSlotDragDropOperation();

};

