#include "DimensionHopAtmosphere.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DirectionalLightComponent -FallbackName=DirectionalLightComponent
#include "Components/DirectionalLightComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ExponentialHeightFogComponent -FallbackName=ExponentialHeightFogComponent
#include "Components/ExponentialHeightFogComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PostProcessComponent -FallbackName=PostProcessComponent
#include "Components/PostProcessComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "Components/SceneComponent.h"

ADimensionHopAtmosphere::ADimensionHopAtmosphere(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->Root = (USceneComponent*)RootComponent;
    this->Fog = CreateDefaultSubobject<UExponentialHeightFogComponent>(TEXT("Fog"));
    this->PostProcess = CreateDefaultSubobject<UPostProcessComponent>(TEXT("PostProcess"));
    this->KeyLight = CreateDefaultSubobject<UDirectionalLightComponent>(TEXT("KeyLight"));
    this->FillLight = CreateDefaultSubobject<UDirectionalLightComponent>(TEXT("FillLight"));
    this->FillLight->SetupAttachment(RootComponent);
    this->Fog->SetupAttachment(RootComponent);
    this->KeyLight->SetupAttachment(RootComponent);
    this->PostProcess->SetupAttachment(RootComponent);
}


