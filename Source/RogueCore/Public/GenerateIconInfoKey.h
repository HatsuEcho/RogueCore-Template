#pragma once
#include "CoreMinimal.h"
#include "GenerateIconInfoKey.generated.h"

USTRUCT(BlueprintType)
struct ROGUECORE_API FGenerateIconInfoKey {
    GENERATED_BODY()
public:
    FGenerateIconInfoKey();
};
FORCEINLINE uint32 GetTypeHash(const FGenerateIconInfoKey) { return 0; }

