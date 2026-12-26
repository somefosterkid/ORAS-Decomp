//@flags: fpreg
//! DllSequence:0x00005370 sub_DllSequence_00005370
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017AA0.h"
extern "C" void sub_DllSequence_00005370(Unk_DllSequence_vtable_00017AA0 *self) {
    s32 value;
    s32 value2;
    s32 value3;
    value2 = (s32) self->m_1c;
    value3 = (s32) self->m_20;
    if (value2 != value3) {
        value = (s32) self->m_2c;
        s32 h0 = value3 - value2;
        s32 h3 = value;  // needed for the match
        self->m_34[0] = (f32) h3;
        f32 h2 = (f32) (h0);
        s32 h1 = self->m_30 - value;
        self->m_34[1] = (f32) ((f32) (h1) / h2);
    }
}
