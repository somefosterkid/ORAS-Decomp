//@flags: fpreg
//! DllSequence:0x000051B4 sub_DllSequence_000051B4
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017A30.h"
extern "C" void sub_DllSequence_000051B4(Unk_DllSequence_vtable_00017A30 *self) {
    Unk_DllSequence_vtable_00017A30 *object = self;  // needed for the match
    s32 value;
    s32 value2;
    s32 value3;
    value2 = (s32) object->m_1c;
    value3 = (s32) object->m_20;
    if (value2 != value3) {
        s32 h0 = value3 - value2;
        value = (s32) object->m_2c;
        s32 h2 = value;  // needed for the match
        object->m_34 = (f32) h2;
        f32 h1 = (f32) (h0);
        s32 h3 = (s32) object->m_30 - value;
        object->m_38 = (f32) ((f32) (h3) / h1);
    }
}
