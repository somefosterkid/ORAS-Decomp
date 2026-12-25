//! DllSequence:0x0000E7AC sub_DllSequence_0000E7AC
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018BEC.h"
#include "DllSequence/sub_DllSequence_00000958.h"

static inline s32 Left(Unk_DllSequence_vtable_00018BEC *self) { const u32 &start = self->m_1c; const s32 &now = self->m_c->m_2d8; if (static_cast<s32>(start) > now) return -1; return now - start; }
extern "C" void sub_DllSequence_0000E7AC(Unk_DllSequence_vtable_00018BEC *self)
{
    Unk_SeqSlotObj *e = self->m_10[self->m_18].m_c;
    if (e != 0) {
        if (self->m_c->m_80 != 0) {
            if (Left(self) != 0) {
                sub_DllSequence_00000958(e, (f32) Left(self));
            }
        }
    }
}
