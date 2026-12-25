//! DllSequence:0x0000EB7C sub_DllSequence_0000EB7C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018C94.h"
#include "DllSequence/sub_DllSequence_000009A8.h"

extern "C" void sub_DllSequence_0000EB7C(Unk_DllSequence_vtable_00018C94 *self)
{
    u32 shown = (self->m_34 != 0) ? 1 : 0;
    {
        Unk_SeqContext *ctx = self->m_c;
        s32 a = self->m_2c;
        sub_DllSequence_000009A8(ctx->m_38, a, self->m_30, shown);
    }
}
