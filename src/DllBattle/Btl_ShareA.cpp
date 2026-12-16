#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
u8 f_DllBattle_00050AB4(Btl_MonCtx* a, u32 b);
u8 f_DllBattle_0004FE50(Btl_MonCtx* a);
u32 f_DllBattle_00073F0C(u32 a, u32 b, u32 c);
u32 f_DllBattle_0004FB5C(Btl_MonCtx* a, u32 b, u8* c);
u16 f_DllBattle_00050738(Btl_Mon* m);
u32 f_DllBattle_000004A8(u32 a, u32 b);

//! DllBattle:0x000C42B8 f_DllBattle_000C42B8
void f_DllBattle_000C42B8(u32 a, Btl_MonCtx* ctx, u32 c, u8* p) {
    if (f_DllBattle_00071668(2) == c) {
        u32 v = f_DllBattle_00071668(0xE) & 0xFF;
        if (v == 10) {
            u32 t = f_DllBattle_00050AB4(ctx, c);
            u32 s = f_DllBattle_0004FE50(ctx);
            v = f_DllBattle_00073F0C(s, t, 0);
        }
        if (f_DllBattle_0004FB5C(ctx, v, p) != 0) {
            u16 m = f_DllBattle_00050738(ctx->f_DllBattle_00058C4C(*p));
            if (m != 0 && f_DllBattle_000004A8(m, 6) != 0) {
                f_DllBattle_0006B618(0x12, m);
                f_DllBattle_0006B618(0xD, v);
                return;
            }
            f_DllBattle_0006B618(0x42, 1);
        }
    }
}
