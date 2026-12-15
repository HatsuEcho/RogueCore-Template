#pragma once
#include "CoreMinimal.h"
#include "GeneratorLine.h"
#include "MockGeneratorLine.generated.h"

UCLASS(Blueprintable)
class ROGUECORE_API AMockGeneratorLine : public AGeneratorLine {
    GENERATED_BODY()
public:
    AMockGeneratorLine(const FObjectInitializer& ObjectInitializer);

};

