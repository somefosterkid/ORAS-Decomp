//! DllSequence:0x00005154 sub_DllSequence_00005154
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017A30.h"
#include "DllSequence/sub_DllSequence_00000300.h"
extern "C" void sub_DllSequence_00005154(Unk_DllSequence_vtable_00017A30 *self) {
    f32 var_s0;
    f32 var_s2;
    s32 idx;
    s32 temp_r0;
    s32 elem;

    idx = self->m_18;
    Unk_SeqSlot *base = self->m_10;
    elem = base[idx].m_14;
    { s32 rc = self->m_30; temp_r0 = rc; }
    f32 k = 0.007874016f;
    if (temp_r0 < 0) {
        var_s0 = 0.5f;
        var_s2 = (f32) (temp_r0 + 0x7F) * var_s0;
    } else {
        var_s0 = 1.0f;
        var_s2 = (f32) temp_r0;
    }
    sub_DllSequence_00000300(elem, idx, var_s0 + (var_s2 * k));
}
