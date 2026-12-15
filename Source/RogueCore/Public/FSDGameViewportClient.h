#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameViewportClient -FallbackName=GameViewportClient
#include "Engine/GameViewportClient.h"
#include "FSDGameViewportClient.generated.h"

UCLASS(Blueprintable, NonTransient)
class ROGUECORE_API UFSDGameViewportClient : public UGameViewportClient {
    GENERATED_BODY()
public:
    UFSDGameViewportClient();

};

