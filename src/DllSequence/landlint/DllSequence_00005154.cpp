//! DllSequence:0x00005154 sub_DllSequence_00005154
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017A30.h"
#include "DllSequence/sub_DllSequence_00000300.h"
extern "C" void sub_DllSequence_00005154(Unk_DllSequence_vtable_00017A30 *self) {
    f32 value;
    f32 value2;
    s32 idx;
    s32 value3;
    s32 elem;

    idx = self->m_18;
    Unk_SeqSlot *base = self->m_10;
    elem = base[idx].m_14;
    { s32 rc = self->m_30; value3 = rc; }
    f32 k = 0.007874016f;
    if (value3 < 0) {
        value = 0.5f;
        value2 = (f32) (value3 + 0x7F) * value;
    } else {
        value = 1.0f;
        value2 = (f32) value3;
    }
    sub_DllSequence_00000300(elem, idx, value + (value2 * k));
}
