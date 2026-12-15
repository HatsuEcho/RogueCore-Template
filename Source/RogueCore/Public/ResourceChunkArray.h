#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=NetCore -ObjectName=FastArraySerializer -FallbackName=FastArraySerializer
#include "Net/Serialization/FastArraySerializer.h"
#include "ResourceChunkItem.h"
#include "ResourceChunkArray.generated.h"

class AResourceChunkManager;

USTRUCT(BlueprintType)
struct FResourceChunkArray : public FFastArraySerializer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FResourceChunkItem> Items;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, NotReplicated, meta=(AllowPrivateAccess=true))
    AResourceChunkManager* Owner;
    
    ROGUECORE_API FResourceChunkArray();
};

