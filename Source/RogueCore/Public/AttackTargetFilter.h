#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "UObject/Interface.h"
#include "AttackTargetFilter.generated.h"

UINTERFACE(MinimalAPI)
class UAttackTargetFilter : public UInterface {
    GENERATED_BODY()
};

class IAttackTargetFilter : public IInterface {
    GENERATED_BODY()
public:
};

