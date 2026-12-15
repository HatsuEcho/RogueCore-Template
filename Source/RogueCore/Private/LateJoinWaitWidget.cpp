#include "LateJoinWaitWidget.h"

ULateJoinWaitWidget::ULateJoinWaitWidget() : UUserWidget(FObjectInitializer::Get()) {
    SetIsFocusable(true);
    this->LeavePromptClass = NULL;
    this->LeavePromptTitle = FText::FromString(TEXT("Leave Team"));
    this->LeavePromptMessage = FText::FromString(TEXT("Stop waiting and leave the team?"));
    this->LeavePrompt = NULL;
}

void ULateJoinWaitWidget::OnLeavePromptAnswered(const bool Yes) {
}


