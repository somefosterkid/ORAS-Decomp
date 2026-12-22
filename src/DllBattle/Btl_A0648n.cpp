#include "types.h"
#include "proto/sub_003B5CA4.h"
#include "DllBattle/Unk_BtlMonCtx.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
void f_DllBattle_00050DC0(u32 a, u32 b);
u32 f_DllBattle_0005BCEC(Unk_DllBattle_PokeParam* m, u32 k);
u32 f_DllBattle_00050B20(u32 a);
void f_DllBattle_0007CC48(u32* v, u32 k);
u32 sub_003B5E28(u16 v, u32 k);

static void SetIfFlagClear(u32 c, u32* p, u32 k);

//! DllBattle:0x000C87F8 f_DllBattle_000C87F8
void f_DllBattle_000C87F8(u32 a, u32 b, u32 c, u32* p) {
    *p = 0;
    SetIfFlagClear(c, p, 0x11);
}

//! DllBattle:0x000C8844 f_DllBattle_000C8844
void f_DllBattle_000C8844(u32 a, u32 b, u32 c, u32* p) {
    *p = 0;
    SetIfFlagClear(c, p, 0xe);
}

static void SetIfFlagClear(u32 c, u32* p, u32 k) {
    if (f_DllBattle_00071668(2) == c && f_DllBattle_00071668(0x16) == 0) {
        *p = f_DllBattle_0006B618(0x16, k);
    }
}

//! DllBattle:0x000C9070 f_DllBattle_000C9070
void f_DllBattle_000C9070(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(4) == c && f_DllBattle_0005BCEC(ctx->f_DllBattle_00058C4C(c), 6)) {
        f_DllBattle_00050DC0(0x36, 0x800);
    }
}

//! DllBattle:0x000C9F38 f_DllBattle_000C9F38
void f_DllBattle_000C9F38(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(4) == c && f_DllBattle_00071668(0x1b) == 0 && f_DllBattle_00071668(0x2c) > 0x32) {
        f_DllBattle_0006B618(0x2c, 0x32);
    }
}

//! DllBattle:0x000CA0C8 f_DllBattle_000CA0C8
void f_DllBattle_000CA0C8(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(4) == c && f_DllBattle_00071668(3) != c && f_DllBattle_00071668(0x1e) != 8) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000CAF24 f_DllBattle_000CAF24
void f_DllBattle_000CAF24(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && sub_003B5CA4((u16)f_DllBattle_00071668(0x12)) == 0) {
        f_DllBattle_0006B618(0x19, f_DllBattle_00071668(0x19) + 1);
    }
}

//! DllBattle:0x000B199C f_DllBattle_000B199C
void f_DllBattle_000B199C(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && sub_003B5CA4((u16)f_DllBattle_00071668(0x12)) == 2) {
        f_DllBattle_00050DC0(0x32, f_DllBattle_00050B20(a));
    }
}

//! DllBattle:0x000B35BC f_DllBattle_000B35BC
void f_DllBattle_000B35BC(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && sub_003B5CA4((u16)f_DllBattle_00071668(0x12)) == 1) {
        f_DllBattle_00050DC0(0x32, f_DllBattle_00050B20(a));
    }
}

//! DllBattle:0x000B2A74 f_DllBattle_000B2A74
void f_DllBattle_000B2A74(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x1e) == 8) {
        u32 v = f_DllBattle_00071668(0x1f);
        f_DllBattle_0007CC48(&v, 8);
        f_DllBattle_0006B618(0x1f, v);
    }
}

//! DllBattle:0x000C8A8C f_DllBattle_000C8A8C
void f_DllBattle_000C8A8C(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && sub_003B5E28((u16)f_DllBattle_00071668(0x12), 0)) {
        f_DllBattle_00050DC0(0x32, 0x14CD);
    }
}

//! DllBattle:0x000CAAA8 f_DllBattle_000CAAA8
void f_DllBattle_000CAAA8(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && sub_003B5E28((u16)f_DllBattle_00071668(0x12), 7)) {
        f_DllBattle_00050DC0(0x32, 0x1333);
    }
}
