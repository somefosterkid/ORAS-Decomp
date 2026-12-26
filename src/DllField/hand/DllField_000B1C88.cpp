//@flags: fpreg
//! DllField:0x000B1C88 sub_DllField_000B1C88
#include "types.h"
#include "main/_Z19f_DllField_0000D918Pvi.h"
#include "DllField/Unk_DllField_Runner000B1C88.h"
extern "C" void sub_DllField_000B1C88(Unk_DllField_Runner000B1C88 *self, s32 value)
{
    Unk_DllField_Lock000B1C88 *&lock = self->m_area.m_lock;
    if (lock == 0 || !lock->IsBusy()) {
        if (self->m_step != 0) {
            self->m_step->Run(value);
        }
        Unk_DllField_Sub000B1C88 *sub = self->m_sub;
        if (sub != 0) {
            sub->Run();
        }
    } else if (self->m_step != 0) {
        _Z19f_DllField_0000D918Pvi(self->m_step, 0);
    }
    Unk_DllField_Area000B1C88 *area = &self->m_area;  // needed for the match
    if (lock != 0 && area->m_closed == 0) {
        lock->Finish();
    }
}
