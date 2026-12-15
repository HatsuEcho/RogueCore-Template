#include "DimensionIslandsManager.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "Components/SceneComponent.h"

ADimensionIslandsManager::ADimensionIslandsManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->FogHideDistance = 5000.00f;
    this->CeilingClearance = 4500.00f;
    this->FallOffDepth = 8000.00f;
    this->FallDamageImmunitySeconds = 15.00f;
    this->RecoveryCooldownSeconds = 2.00f;
    this->DropEdgeInset = 250.00f;
    this->bExitStartsLocked = false;
    this->ArrivalSeconds = 30.00f;
    this->ExitRift = NULL;
}

void ADimensionIslandsManager::SetExitLocked(bool bLocked) {
}

void ADimensionIslandsManager::Cheat_TeleportToExit(APlayerCharacter* Character) {
}

void ADimensionIslandsManager::Cheat_RecoverPlayer(APlayerCharacter* Character) {
}


