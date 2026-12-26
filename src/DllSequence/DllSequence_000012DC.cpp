//@flags: fpreg
//! DllSequence:0x000012DC sub_DllSequence_000012DC
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000177E8.h"
extern "C" void sub_DllSequence_000012DC(Unk_DllSequence_vtable_000177E8 *self) {
    s32 value;
    s32 value2;
    s32 value3;
    value2 = (s32) self->m_1c;
    value3 = (s32) self->m_20;
    if (value2 != value3) {
        Unk_DllSequence_vtable_000177E8 *h3 = self;  // needed for the match
        value = (s32) h3->m_2c;
        s32 h2 = h3->m_30 - value;
        s32 h0 = value3 - value2;
        f32 h1 = (f32) (h2);
        h3->m_34[0] = (f32) value;
        h3->m_34[1] = (f32) (h1 / (f32) (h0));
    }
}
