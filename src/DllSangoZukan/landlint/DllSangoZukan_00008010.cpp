//! DllSangoZukan:0x00008010 sub_DllSangoZukan_00008010
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
#include "DllSangoZukan/Unk_DllSangoZukan_SceneParams.h"
#include "DllSangoZukan/Unk_DllSangoZukan_GameData.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000498.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004A0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000520.h"
#include "Unk_ZukanLink.h"
extern "C" void sub_DllSangoZukan_00008010(Unk_DllSangoZukan_vtable_00030B40 *self) {
    Unk_DllSangoZukan_Save *ctx = reinterpret_cast<Unk_DllSangoZukan_Save *>(&self->m_ctx->m_10->m_blocks->m_zukan);
    for (s32 i = 1; i <= 0x2D1; i++) {
        if (sub_DllSangoZukan_00000498(ctx, (u16)i) != 0) {
            self->m_250e[i].m_9 = 1;
            u8 a;
            bool b;
            u8 c;
            sub_DllSangoZukan_00000520(ctx, i, &a, &b, &c);
            self->m_250e[i].m_6 = a;
            self->m_250e[i].m_8 = b;
            self->m_250e[i].m_0 = c;
            self->m_250e[i].m_10 = sub_DllSangoZukan_000004A0(ctx, (u16)i, 0);
        } else {
            self->m_250e[i].m_9 = 0;
        }
    }
}
