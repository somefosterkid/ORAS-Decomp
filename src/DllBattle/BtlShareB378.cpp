//@flags: fpreg
#include "types.h"
#include "DllBattle/Btl_CmdRecord.h"
#include "DllBattle/Unk_DllBattle_Param.h"

u32 f_DllBattle_00071668(u8 key);

//! DllBattle:0x000BB378 f_DllBattle_000BB378
void f_DllBattle_000BB378(u32 unused, Btl_MonCtx* ctx, u8 c) {
    if (f_DllBattle_00071668(3) == c) {
        u8 b = f_DllBattle_00071668(6);
        Unk_DllBattle_PokeParam* ma = ctx->f_DllBattle_00058C4C(c);
        Unk_DllBattle_PokeParam* mb = ctx->f_DllBattle_00058C4C(b);
        u32 va = f_DllBattle_0007A934(ma, 0xd);
        u32 vb = f_DllBattle_0007A934(mb, 0xd);
        u32 avg = (va + vb) >> 1;
        Btl_CmdRecord* r = f_DllBattle_0006FCC0(ctx, 7, c);
        r->m_04 = 2;
        r->m_14 = avg - va;
        r->m_18 = avg - vb;
        r->m_06 = 1;
        r->m_07 = c;
        r->m_08 = b;
        f_DllBattle_0006D88C(ctx, r);
        Btl_CmdRecord* s = f_DllBattle_0006FCC0(ctx, 3, c);
        s->m_04sub.f_DllBattle_00051210(1, 0x75);
        f_DllBattle_0006D88C(ctx, s);
        Btl_CmdRecord* t = f_DllBattle_0006FCC0(ctx, 0x22, c);
        t->m_04 = c;
        t->m_05 = 1;
        f_DllBattle_0006D88C(ctx, t);
        Btl_CmdRecord* u = f_DllBattle_0006FCC0(ctx, 0x22, c);
        u->m_04 = b;
        u->m_05 = 1;
        f_DllBattle_0006D88C(ctx, u);
    }
}
