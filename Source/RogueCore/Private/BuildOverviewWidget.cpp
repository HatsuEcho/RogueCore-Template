#include "BuildOverviewWidget.h"

UBuildOverviewWidget::UBuildOverviewWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->ActionName = TEXT("BuildOverview");
    this->PopInDuration = 0.12f;
    this->PopInStartScale = 0.95f;
}

void UBuildOverviewWidget::OnPlayerDataChanged(const FBXEPlayerData& OldData, const AFSDPlayerState* ChangedPlayerState) {
}

void UBuildOverviewWidget::OnHUDVisibilityChanged(const bool HUDVisible) {
}

void UBuildOverviewWidget::OnActionReleased() {
}

void UBuildOverviewWidget::OnActionPressed() {
}




