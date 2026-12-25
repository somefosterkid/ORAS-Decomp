//@flags: fpreg
//! DllField:0x000B1C88 sub_DllField_000B1C88
#include "types.h"
#include "DllField/Unk_DllField_Runner000B1C88.h"
extern "C" void _Z19f_DllField_0000D918Pvi(Unk_DllField_Step000B1C88 *, s32);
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
    if (lock != 0 && self->m_area.m_closed == 0) {
        lock->Finish();
    }
}
