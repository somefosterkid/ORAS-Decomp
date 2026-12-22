#include "types.h"
#include "proto/sub_003B5CA4.h"
#include "proto/f_DllBattle_0004E91C.h"
#include "DllBattle/Unk_BtlMonCtx.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
void f_DllBattle_00050DC0(u32 a, u32 b);
u32 f_DllBattle_0007A934(Unk_DllBattle_PokeParam* m, u32 k);
u32 f_DllBattle_0004FD94(u32 a);
u32 f_DllBattle_0004F314(u32 a);
u32 f_DllBattle_0004F9EC(u32 a);
Btl_Cmd* f_DllBattle_0006FCC0(u32 a, u32 b, u32 c);
void f_DllBattle_0006D88C(u32 a, Btl_Cmd* c);
u32 f_DllBattle_000A731C(u8 v);
u32 f_DllBattle_000AD890(u16 v);

//! DllBattle:0x000C40AC f_DllBattle_000C40AC
void f_DllBattle_000C40AC(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        f_DllBattle_0006B618(0x38, f_DllBattle_0007A934(ctx->f_DllBattle_00058C4C(c), 0xd));
    }
}

//! DllBattle:0x000C4998 f_DllBattle_000C4998
void f_DllBattle_000C4998(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0004F314(f_DllBattle_0004FD94(b))) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C5214 f_DllBattle_000C5214
void f_DllBattle_000C5214(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        Btl_Cmd* r = f_DllBattle_0006FCC0(b, 0x12, c);
        r->m_04 = c;
        f_DllBattle_0006D88C(b, r);
    }
}

//! DllBattle:0x000C6960 f_DllBattle_000C6960
void f_DllBattle_000C6960(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c && f_DllBattle_0004F314(f_DllBattle_0004FD94(b))) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000C79EC f_DllBattle_000C79EC
void f_DllBattle_000C79EC(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(4) == c && f_DllBattle_000A731C(f_DllBattle_00071668(0x39)) == 2) {
        f_DllBattle_00050DC0(0x36, 0xc00);
    }
}

//! DllBattle:0x000C8758 f_DllBattle_000C8758
void f_DllBattle_000C8758(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(4) == c) {
        u8 v = f_DllBattle_00071668(0x16);
        if (v == 0xe || v == 9) {
            f_DllBattle_00050DC0(0x36, 0x800);
        }
    }
}

//! DllBattle:0x000C8890 f_DllBattle_000C8890
void f_DllBattle_000C8890(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_000AD890((u16)f_DllBattle_00071668(0x12))) {
        f_DllBattle_00050DC0(0x32, 0x1800);
    }
}

//! DllBattle:0x000C8A48 f_DllBattle_000C8A48
void f_DllBattle_000C8A48(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_000A731C(f_DllBattle_00071668(0x39)) == 3) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000C996C f_DllBattle_000C996C
void f_DllBattle_000C996C(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(4) == c && f_DllBattle_0004FD94(b) == 4) {
        f_DllBattle_00050DC0(0x36, 0xCCD);
    }
}

//! DllBattle:0x000C99EC f_DllBattle_000C99EC
void f_DllBattle_000C99EC(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && sub_003B5CA4((u16)f_DllBattle_00071668(0x12)) == 1) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000C9A30 f_DllBattle_000C9A30
void f_DllBattle_000C9A30(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c && f_DllBattle_0004F9EC(f_DllBattle_0004FD94(b))) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000C9AA0 f_DllBattle_000C9AA0
void f_DllBattle_000C9AA0(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(4) == c && f_DllBattle_0004FD94(b) == 3) {
        f_DllBattle_00050DC0(0x36, 0xCCD);
    }
}

// CBA34: f_71668(2)==c -> f_4E91C(b, c, f_4FD94(b)); *p = 1; r5/r6 swap not fixed
