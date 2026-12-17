#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Btl_CmdRecord.h"
#include "DllBattle/Btl_Cmd10.h"
#include "DllBattle/Unk_DllBattle_Rec27.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Btl_Arg18.h"
#include "DllBattle/sub_DllBattle_00071668.h"

//! DllBattle:0x000B8AE0 sub_DllBattle_000B8AE0
extern "C" void sub_DllBattle_000B8AE0(u32 a, Btl_MonCtx *ctx0, u32 c, Btl_Arg18 *st) {
    if (sub_DllBattle_00071668(3) == c) {
        Btl_MonCtx *ctx = ctx0;
        Btl_Cmd03 *e = (Btl_Cmd03 *)f_DllBattle_0006FCC0(ctx, 3, c);
        e->m_04.f_DllBattle_00051210(2, 0x1ff);
        e->m_04.f_DllBattle_000511D8(c);
        f_DllBattle_0006D88C(ctx, (Btl_CmdRecord *)e);
        st->m_18 = 1;
        Unk_DllBattle_BtlSetup *m = (Unk_DllBattle_BtlSetup *)ctx->f_DllBattle_00058C4C(c);
        Unk_DllBattle_Rec27 *g = (Unk_DllBattle_Rec27 *)f_DllBattle_0006FCC0(ctx, 0x27, c);
        g->m_06 = m->f_DllBattle_0004FA68(3) + 1;
        g->m_04 = c;
        g->m_05 = 3;
        g->m_00 &= ~0x1000000;
        f_DllBattle_0006D88C(ctx, (Btl_CmdRecord *)g);
    }
}
