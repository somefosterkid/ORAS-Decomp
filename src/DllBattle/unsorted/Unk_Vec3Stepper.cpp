#include "Unk_Vec3Stepper.h"

// Not matched: D0 (DllBattle:0x000D7BB0, vtable loaded before the push) and Init (slot 7, DllBattle:0x000D79E8:
// 55 words differ in register allocation and the 3-axis track construction).
static void ReleaseTrackX(Unk_Vec3Stepper* self);

//! DllBattle:0x000D7C18 _ZN15Unk_Vec3StepperD1Ev
Unk_Vec3Stepper::~Unk_Vec3Stepper()
{
    ReleaseTrackX(this);
    if (m_trackY) delete m_trackY;
    if (m_trackZ) delete m_trackZ;
}
static void ReleaseTrackX(Unk_Vec3Stepper* self) { if (self->m_trackX) delete self->m_trackX; }
