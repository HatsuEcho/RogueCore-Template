#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AIModule -ObjectName=BTTaskNode -FallbackName=BTTaskNode
#include "BehaviorTree/BTTaskNode.h"
#include "BTTask_HunterHunker.generated.h"

UCLASS(Blueprintable)
class ROGUECORE_API UBTTask_HunterHunker : public UBTTaskNode {
    GENERATED_BODY()
public:
    UBTTask_HunterHunker();

};

