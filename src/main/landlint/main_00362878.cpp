//! 0x00362878 sub_main_00362878
#include "main/Unk_sub_main_00362878.h"

extern "C" void sub_main_00362878(Unk_sub_main_00362878_Self *self, u32 n, const Unk_sub_main_00362878_Ctx *ctx)
{
    self->m_c = new (ctx->m_4) u32[n];
    self->m_10 = new (ctx->m_4) Unk_sub_main_00362878_Slot[n];
    self->m_24 = n;
    for (u32 i = 0; i < self->m_24; i++) {
        self->m_c[i] = 0xFFFF;
        self->m_10[i].m_0 = -1;
        self->m_10[i].m_8 = 0;
    }
}
