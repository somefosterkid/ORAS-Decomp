//! DllSequence:0x0000AF70 sub_DllSequence_0000AF70
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018440.h"
#include "DllSequence/Unk_SeqAnimObj.h"
extern "C" s32 sub_DllSequence_00000390(void *key, u8 *name);
extern "C" void sub_DllSequence_0000AF70(Unk_DllSequence_vtable_00018440 *self) {
    Unk_SeqContext *ctx = self->m_c;
    Unk_SeqLight *light = ctx->m_164[sub_DllSequence_00000390(ctx->m_160, self->unk_2B)];
    if (light != 0 && self->m_c->m_80 != 0 && self->FramesLeft() != 0) {
        light->SetFrame((f32)self->FramesLeft());
    }
}
