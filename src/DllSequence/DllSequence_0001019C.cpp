//! DllSequence:0x0001019C sub_DllSequence_0001019C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018F6C.h"
#include "DllSequence/sub_DllSequence_00000958.h"

static inline s32 Left(Unk_DllSequence_vtable_00018F6C *self) { const u32 &start = self->m_1c; const s32 &now = self->m_c->m_2d8; if ((s32)start > now) return -1; return now - (s32)start; }
extern "C" void sub_DllSequence_0001019C(Unk_DllSequence_vtable_00018F6C *self)
{
    Unk_SeqSlotObj *e = self->m_10[self->m_18].m_c;
    Unk_SeqSlotObj *s = e;
    if (e != 0) {
        Unk_SeqContext *w = self->m_c;
        if (w->m_80 != 0) {
            if (Left(self) != 0) {
                sub_DllSequence_00000958(s, (f32)Left(self));
            }
        }
    }
}
