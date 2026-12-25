//! DllFieldEventPlayer:0x00000458 sub_DllFieldEventPlayer_00000458
#include "types.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000042A0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_CycleCtx.h"
#include "main/Unk_main_FieldHolder.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000180.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000188.h"

extern "C" void sub_DllFieldEventPlayer_00000458(Unk_DllFieldEventPlayer_vtable_000042A0 *self, Unk_DllFieldEventPlayer_CycleCtx *ctx, u32 a2, u32 a3) {
    u32 kind;
    sub_DllFieldEventPlayer_00000180(&ctx->m_1c->m_0->m_1c8d4.m_0, 3);
    {
        Unk_DllFieldEventPlayer_CycleData *data = ctx->m_1c;
        sub_DllFieldEventPlayer_00000188(0x20, 0, ctx->m_1c->m_14, data, 0);
    }
    u8 move = self->m_1c->m_24;
    if (move != 11) {
        if (move == 1 || move == 2) {
            kind = 2;
        } else {
            kind = 4;
        }
        self->m_18 = kind;
    }
    self->m_24 = 0;
}
