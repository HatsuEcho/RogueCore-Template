#pragma once
#include "CoreMinimal.h"
#include "ResourceChunkMesh.h"
#include "ResourceChunkType.generated.h"

class UNiagaraComponent;
class UResourceChunkData;
class UResourceChunkLightsComponent;

USTRUCT(BlueprintType)
struct FResourceChunkType {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UResourceChunkData* Data;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FResourceChunkMesh> Meshes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UResourceChunkLightsComponent* Lights;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UNiagaraComponent*> Trails;
    
    ROGUECORE_API FResourceChunkType();
};

