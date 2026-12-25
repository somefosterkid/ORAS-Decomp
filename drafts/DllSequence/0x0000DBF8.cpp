//@flags: O2
//! DllSequence:0x0000DBF8 sub_DllSequence_0000DBF8
#include "types.h"
#include "DllSequence/Unk_SeqCmdModelDBF8.h"

extern "C" s32 sub_DllSequence_00000220(u32 a, u32 b, u32 c);

static __forceinline void Unk_SeqStartLoad(Unk_SeqModelLoad *load, Unk_main_0049A658_Model *model,
                                             Unk_SeqContext *ctx, u32 arc, void *device,
                                           const u32 &file, const u32 &a6, const s32 &a7)
{
    sub_DllSequence_0000A7A0(load, model, ctx->m_4, ctx->m_8, arc, file, a6, a7, device);
}

extern "C" void sub_DllSequence_0000DBF8(Unk_SeqCmdModelDBF8 *self)
{
    const s32 wait = 1;
    Unk_main_0049A658_Model *model = Unk_SeqNewModel(self->m_c->m_0);
    self->m_2c = model;
    s32 val = 0;
    s32 val_2 = 1;
    Unk_SeqStartLoad(&self->m_30, model, self->m_c, self->m_c->m_280, self->m_c->m_27c, val_2, val, wait);
    if (static_cast<Unk_SeqContextDBF8 *>(self->m_c)->m_304 != 0) {
        sub_DllSequence_00000220(0, 0, 0);
    }
    static_cast<Unk_SeqContextDBF8 *>(self->m_c)->m_304 = 1;
}
