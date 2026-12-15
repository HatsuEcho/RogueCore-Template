#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PrimitiveComponent -FallbackName=PrimitiveComponent
#include "Components/PrimitiveComponent.h"
#include "ResourceChunkLightsComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ROGUECORE_API UResourceChunkLightsComponent : public UPrimitiveComponent {
    GENERATED_BODY()
public:
    UResourceChunkLightsComponent(const FObjectInitializer& ObjectInitializer);

};

