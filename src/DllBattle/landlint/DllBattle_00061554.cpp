//! DllBattle:0x00061554 _ZN15Unk_Vec3StepperC1EPK9Unk_Vec3iS2_iP13Unk_main_Heap
#include "types.h"
#include "Unk_Vec3Stepper.h"

Unk_Vec3Stepper::Unk_Vec3Stepper(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_main_Heap* heap)
    : m_trackX(0), m_trackY(0), m_trackZ(0) {
    Init(from, to, duration, heap);
}
