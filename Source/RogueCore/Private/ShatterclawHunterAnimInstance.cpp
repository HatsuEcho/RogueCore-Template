#include "ShatterclawHunterAnimInstance.h"

UShatterclawHunterAnimInstance::UShatterclawHunterAnimInstance() {
    this->FootStepBoneNames.AddDefaulted(4);
    this->HunterState = EHunterState::Stalking;
    this->bIsTrapping = false;
    this->bIsNotTrapping = true;
    this->bIsAnticipatingDrop = false;
    this->bIsDropping = false;
    this->bDropMissed = false;
    this->bIsHunkering = false;
    this->IsNotHunkering = true;
    this->bIsOnCeiling = false;
    this->bIsTelling = false;
    this->bIsNotMovingOnGround = true;
    this->bIsMovingOnGround = false;
    this->bWantsJump = false;
    this->bJumpLanded = true;
    this->bIsGrounded = true;
    this->JumpBlend = 50.00f;
    this->FallBlend = 0.00f;
}


