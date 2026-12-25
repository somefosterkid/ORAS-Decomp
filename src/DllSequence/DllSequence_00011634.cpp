//@flags: O2
//! DllSequence:0x00011634 sub_DllSequence_00011634
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00019248.h"
#include "DllSequence/sub_DllSequence_00000AB8.h"

static __forceinline void Piece1(void *v1_1, s32 v2_1, s32 v3_1) { sub_DllSequence_00000AB8(v1_1, (u8)v2_1, v3_1); }
extern "C" void sub_DllSequence_00011634(Unk_DllSequence_vtable_00019248 *self)
{
    Piece1(self->m_10[self->m_18].m_0, self->m_30, self->m_2c);
}
