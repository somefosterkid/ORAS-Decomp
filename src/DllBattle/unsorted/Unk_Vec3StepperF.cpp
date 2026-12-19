#include "Unk_Vec3StepperF.h"

// Not matched: D0 (DllBattle:0x000D7BB0, vtable loaded before the push) and Init (slot 7, DllBattle:0x000D79E8:
// 55 words differ in register allocation and the 3-axis track construction).
static void ReleaseTrackX(Unk_Vec3StepperF* self);

//! DllBattle:0x000D7C18 _ZN16Unk_Vec3StepperFD1Ev
//! DllBattle:0x000D7BB0 _ZN16Unk_Vec3StepperFD0Ev
Unk_Vec3StepperF::~Unk_Vec3StepperF()
{
    ReleaseTrackX(this);
    if (m_trackY) delete m_trackY;
    if (m_trackZ) delete m_trackZ;
}
static void ReleaseTrackX(Unk_Vec3StepperF* self) { if (self->m_trackX) delete self->m_trackX; }
