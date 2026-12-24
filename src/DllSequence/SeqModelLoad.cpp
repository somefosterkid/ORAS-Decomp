//! DllSequence:0x00008248 sub_DllSequence_00008248
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000180C0.h"

static __forceinline void StartLoad(Unk_DllSequence_vtable_000180C0 *self, s32 a7)
{
    self->m_38 = Unk_SeqNewModel(self->m_c->m_0);
    Unk_SeqContext *ctx = self->m_c;
    sub_DllSequence_0000A7A0(&self->m_40, self->m_38, ctx->m_4, ctx->m_8, ctx->m_2f8, self->m_2c, 0, a7, ctx->m_27c);
}
extern "C" void sub_DllSequence_00008248(Unk_DllSequence_vtable_000180C0 *self)
{
    StartLoad(self, 1);
}
