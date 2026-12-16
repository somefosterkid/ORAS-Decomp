#include "types.h"
#include "DllBattle/Btl_CmdRecord.h"

u32 f_DllBattle_00071668(u8 key);

//! DllBattle:0x000BB610 f_DllBattle_000BB610
void f_DllBattle_000BB610(u32 unused, Btl_MonCtx* ctx, u8 c) {
    if (f_DllBattle_00071668(2) == c) {
        Btl_CmdRecord* r = f_DllBattle_0006FCC0(ctx, 0x15, c);
        r->m_05 = c;
        r->m_04 = 5;
        f_DllBattle_0006D88C(ctx, r);
        ctx->f_DllBattle_00058C4C(c);
        if (f_DllBattle_0005CCC4() == 0) {
            Btl_CmdRecord* q = f_DllBattle_0006FCC0(ctx, 0x38, c);
            q->m_04w = 0x2ad;
            q->m_06b = f_DllBattle_00079690(ctx, c);
            q->m_07b = 10;
            q->m_0b = 1;
            f_DllBattle_0006D88C(ctx, q);
        }
        Btl_CmdRecord* s = f_DllBattle_0006FCC0(ctx, 3, c);
        s->m_04sub.f_DllBattle_00051210(2, 0x268);
        s->m_04sub.f_DllBattle_000511D8(c);
        f_DllBattle_0006D88C(ctx, s);
    }
}
