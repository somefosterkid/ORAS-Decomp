#include "types.h"
#include "proto/f_DllBattle_00050EB0.h"
#include "proto/f_DllBattle_0004EF9C.h"
#include "DllBattle/Unk_BtlMonCtx.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
void f_DllBattle_00050DC0(u32 a, u32 b);
u32 f_DllBattle_00051254(Unk_DllBattle_PokeParam* m);
u32 f_DllBattle_0005BCEC(Unk_DllBattle_PokeParam* m, u32 k);
void f_DllBattle_000500D4(u32 a, Btl_MonCtx* ctx, u32 c, u32 d, u32 e);
Btl_Cmd* f_DllBattle_0006FCC0(u32 a, u32 b, u32 c);
void f_DllBattle_0006D88C(u32 a, Btl_Cmd* c);

//! DllBattle:0x000C368C f_DllBattle_000C368C
void f_DllBattle_000C368C(u32 a, u32 b, u32 c, Btl_Pending* p) {
    if (f_DllBattle_00071668(3) == c) {
        p->Fire(b);
    }
}

inline void Btl_Pending::Fire(u32 ctx) {
    if (m_flag != 0) {
        f_DllBattle_0004EF9C(ctx, (u8)m_value);
        m_flag = 0;
    }
}

//! DllBattle:0x000C4270 f_DllBattle_000C4270
void f_DllBattle_000C4270(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00050EB0(ctx->f_DllBattle_00058C4C(c)->m_12, 6));
    }
}

//! DllBattle:0x000C97C0 f_DllBattle_000C97C0
void f_DllBattle_000C97C0(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(4) == c && f_DllBattle_00051254(ctx->f_DllBattle_00058C4C(c))) {
        f_DllBattle_00050DC0(0x36, 0x800);
    }
}

//! DllBattle:0x000B32EC f_DllBattle_000B32EC
void f_DllBattle_000B32EC(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (!f_DllBattle_0005BCEC(ctx->f_DllBattle_00058C4C(c), 0xf)) {
        f_DllBattle_000500D4(a, ctx, c, 2, 0);
    }
}

//! DllBattle:0x000B3338 f_DllBattle_000B3338
void f_DllBattle_000B3338(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (!f_DllBattle_0005BCEC(ctx->f_DllBattle_00058C4C(c), 0xf)) {
        f_DllBattle_000500D4(a, ctx, c, 2, 1);
    }
}

// B37B0: *p = f_6B618(0x3b,3) under f_71668(4)==c && f_51254(mon); r4/r5 swap + branch target differ

// B3EE0: game stores m_04 before m_05 with 100 prepared earlier; scheduling differs (3 words)

//! DllBattle:0x000B4E3C f_DllBattle_000B4E3C
void f_DllBattle_000B4E3C(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x12) != 0x1FB) {
        if (f_DllBattle_0006B618(0x53, 1)) {
            *p = 1;
        }
    }
}

//! DllBattle:0x000BA118 f_DllBattle_000BA118
void f_DllBattle_000BA118(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(3) == c && ctx->f_DllBattle_00058C4C(c)->m_c != 0x1B9) {
        f_DllBattle_0006B618(0x42, 1);
    }
}
