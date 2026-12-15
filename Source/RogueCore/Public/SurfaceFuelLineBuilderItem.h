#pragma once
#include "CoreMinimal.h"
#include "FuelLineBuilderItem.h"
#include "SurfaceFuelLineBuilderItem.generated.h"

UCLASS(Abstract, Blueprintable)
class ROGUECORE_API ASurfaceFuelLineBuilderItem : public AFuelLineBuilderItem {
    GENERATED_BODY()
public:
    ASurfaceFuelLineBuilderItem(const FObjectInitializer& ObjectInitializer);

};

