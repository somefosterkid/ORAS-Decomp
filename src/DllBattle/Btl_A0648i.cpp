#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Unk_BtlSlot18.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
void f_DllBattle_00050DC0(u32 a, u32 b);
u32 f_DllBattle_0004FEFC(u8 a);
u32 f_DllBattle_0007A934(Unk_DllBattle_PokeParam* m, u32 k);
u32 f_DllBattle_0004FD94(u32 a);
u32 f_DllBattle_0004F9EC(u32 a);
Btl_Cmd* f_DllBattle_0006FCC0(u32 a, u32 b, u32 c);
void f_DllBattle_0006D88C(u32 a, Btl_Cmd* c);
void f_DllBattle_000B2FAC(u32 a, u32 b, u32 c, Btl_Slot18* p, u32 k);
u32 sub_003B5CA4(u16 v);

//! DllBattle:0x000B1704 f_DllBattle_000B1704
void f_DllBattle_000B1704(u32 a, u32 b, u32 c, Btl_Slot18* d) {
    if (f_DllBattle_00071668(2) == c) {
        f_DllBattle_000B2FAC(a, b, c, d, 0);
    }
}

//! DllBattle:0x000B37FC f_DllBattle_000B37FC
void f_DllBattle_000B37FC(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && sub_003B5CA4((u16)f_DllBattle_00071668(0x12)) == 2) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

//! DllBattle:0x000B46B8 f_DllBattle_000B46B8
void f_DllBattle_000B46B8(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && sub_003B5CA4((u16)f_DllBattle_00071668(0x12)) == 1) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

//! DllBattle:0x000B5320 f_DllBattle_000B5320
void f_DllBattle_000B5320(u32 a, u32 b, u32 c) {
    if (f_DllBattle_0004FEFC(f_DllBattle_00071668(3)) == c) {
        f_DllBattle_0006B618(0x27, 0xFFFF & (f_DllBattle_00071668(0x27) << 1));
    }
}

//! DllBattle:0x000BD5B4 f_DllBattle_000BD5B4
void f_DllBattle_000BD5B4(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x3d) == 0xb) {
        f_DllBattle_0006B618(0x3e, f_DllBattle_00071668(0x3e) + 1);
    }
}

//! DllBattle:0x000BD920 f_DllBattle_000BD920
void f_DllBattle_000BD920(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        f_DllBattle_0006B618(0x38, (u8)f_DllBattle_0007A934(ctx->f_DllBattle_00058C4C(c), 0xf));
    }
}

// C1130: not matched (game keeps f_71668(0x12) in r4 over an inlined this-load; 11 words)

//! DllBattle:0x000C2280 f_DllBattle_000C2280
void f_DllBattle_000C2280(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0004F9EC(f_DllBattle_0004FD94(b))) {
        f_DllBattle_0006B618(0x2c, 0x32);
    }
}

//! DllBattle:0x000C31B8 f_DllBattle_000C31B8
void f_DllBattle_000C31B8(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0004F9EC(f_DllBattle_0004FD94(b))) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C358C f_DllBattle_000C358C
void f_DllBattle_000C358C(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c) {
        Btl_Cmd* r = f_DllBattle_0006FCC0(b, 0x12, c);
        r->m_04 = c;
        f_DllBattle_0006D88C(b, r);
    }
}
