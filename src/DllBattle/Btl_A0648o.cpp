#include "types.h"
#include "proto/f_DllBattle_0004F8B8.h"
#include "proto/sub_DllBattle_0004F7EC.h"
#include "DllBattle/Unk_BtlMonCtx.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
void f_DllBattle_00050DC0(u32 a, u32 b);
void f_DllBattle_000508A8(u32 a);
void f_DllBattle_00050884(Btl_MonCtx* a, u32 b, u32 c);
s32 f_DllBattle_000777A0(Unk_DllBattle_PokeParam* m);
u32 f_DllBattle_000504E4(u32 a, u32 b);
u32 f_DllBattle_0007399C(Unk_DllBattle_PokeParam* m);

// B4C04/B9C8C/CA1F8/CAD7C: shapes known, only argument register assignment (r4/r5/r6/r7 order) differs
//! DllBattle:0x000B879C f_DllBattle_000B879C
void f_DllBattle_000B879C(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(3) == c && ctx->f_DllBattle_00058C4C(c)->m_12 == 0) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
    }
}

//! DllBattle:0x000B8FA8 f_DllBattle_000B8FA8
void f_DllBattle_000B8FA8(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_000777A0(ctx->f_DllBattle_00058C4C((u8)f_DllBattle_00071668(4))) <= 0x32000) {
        f_DllBattle_00050DC0(0x32, 0x2000);
    }
}

//! DllBattle:0x000C20C8 f_DllBattle_000C20C8
void f_DllBattle_000C20C8(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        u8 v = f_DllBattle_00071668(4);
        if (v != 0x1f && f_DllBattle_000504E4(c, v)) {
            f_DllBattle_0006B618(0x42, 1);
        }
    }
}

//! DllBattle:0x000C22C4 f_DllBattle_000C22C4
void f_DllBattle_000C22C4(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        u32 r = f_DllBattle_0007399C(ctx->f_DllBattle_00058C4C(c));
        if (r == 5 || r == 1 || r == 4) {
            f_DllBattle_00050DC0(0x32, 0x2000);
        }
    }
}

//! DllBattle:0x000CA6E4 f_DllBattle_000CA6E4
void f_DllBattle_000CA6E4(u32 a, void *b, u32 c) {
    if (f_DllBattle_00071668(4) == c && f_DllBattle_00071668(0x1b) == 1 && sub_DllBattle_0004F7EC(b) == 1) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

//! DllBattle:0x000C787C f_DllBattle_000C787C
void f_DllBattle_000C787C() {
    if (f_DllBattle_00071668(0x16) == 0x10 && f_DllBattle_0006B618(0x58, 1)) {
        f_DllBattle_00050DC0(0x32, f_DllBattle_00071668(0x57) == 0 ? 0x1548 : 0xc00);
    }
}

//! DllBattle:0x000C87A8 f_DllBattle_000C87A8
void f_DllBattle_000C87A8() {
    if (f_DllBattle_00071668(0x16) == 0x11 && f_DllBattle_0006B618(0x58, 1)) {
        f_DllBattle_00050DC0(0x32, f_DllBattle_00071668(0x57) == 0 ? 0x1548 : 0xc00);
    }
}
