//! DllSequence:0x000052F0 sub_DllSequence_000052F0
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017AA0.h"
#include "DllSequence/sub_DllSequence_00000328.h"

extern "C" void sub_DllSequence_000052F0(Unk_DllSequence_vtable_00017AA0 *self) {
    Unk_SeqContext *c = self->m_c;
    s32 start = self->m_1c;
    s32 now = c->m_2d8;
    s32 left;
    if (!(start > now)) { left = now - start; } else { left = -1; }
    u32 idx = self->m_18;
    Unk_SeqSlot *tbl = self->m_10;
    const f32 *part = self->m_34;
    f32 rhs = (f32)left;
    sub_DllSequence_00000328(tbl[idx].m_14, idx, (part[0] + (part[1] * rhs)) * 0.007874016f);
}
