#include "types.h"
#include "proto/f_DllBattle_0004FE50.h"
#include "DllBattle/Unk_BtlMonCtx.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
u8 f_DllBattle_00050AB4(Btl_MonCtx* a, u32 b);
u32 f_DllBattle_00073F0C(u32 a, u32 b, u32 c);
u32 f_DllBattle_0004FB5C(Btl_MonCtx* a, u32 b, u8* c);
u16 f_DllBattle_00050738(Unk_DllBattle_PokeParam* m);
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

u8 f_DllBattle_0004F734(Btl_MonCtx* a);
u8 f_DllBattle_0004F7EC(Btl_MonCtx* a);

//! DllBattle:0x000C4D28 f_DllBattle_000C4D28
u32 f_DllBattle_000C4D28(Btl_MonCtx* ctx, u8* out1, u8* out2) {
    u8 x, y;
    u32 r;
    u32 t = f_DllBattle_0004F734(ctx);
    switch (t) {
    case 1:  x = 1; y = 6; r = 1; break;
    default: x = 0; y = 1; r = 0; break;
    case 2:  x = 2; y = 0; r = 6; break;
    case 3:  x = 0; y = 2; r = 7; break;
    case 4:  x = 1; y = 1; r = 5; break;
    case 5:  x = 1; y = 5; r = 2; break;
    case 6:
    case 7:  x = 0; y = 3; r = (t == 6) ? 3 : 4; break;
    case 8:  x = 0; y = 4; r = 10; break;
    case 9:  x = 2; y = 0; r = 11; break;
    case 10: x = 2; y = 0; r = 12; break;
    case 11: x = 1; y = 5; r = 13; break;
    case 12: x = 2; y = 0; r = 14; break;
    }
    switch (f_DllBattle_0004F7EC(ctx)) {
    case 1: x = 0; y = 2; r = 7; break;
    case 2: x = 1; y = 3; r = 8; break;
    case 3: x = 0; y = 1; r = 9; break;
    }
    if (out1 != 0) *out1 = x;
    if (out2 != 0) *out2 = y;
    return r;
}
