#pragma once
#include "CoreMinimal.h"
#include "TextForReplication.generated.h"

USTRUCT(BlueprintType)
struct ROGUECORE_API FTextForReplication {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FText Text;
    
    FTextForReplication();
};

