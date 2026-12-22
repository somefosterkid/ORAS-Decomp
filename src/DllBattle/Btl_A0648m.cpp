#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Unk_BtlSlot18.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
u32 f_DllBattle_00050988(Unk_DllBattle_PokeParam* m, u32 k);
u32 f_DllBattle_0004FA68(Unk_DllBattle_PokeParam* m, u32 k);
u32 f_DllBattle_0004FE60(u32 a, u8 b);
Btl_Cmd* f_DllBattle_0006FCC0(u32 a, u32 b, u32 c);
void f_DllBattle_0006D88C(u32 a, Btl_Cmd* c);

// BCD90/BE98C: Btl_Cmd store order m_05 then m_04 (3 words, scheduling)

// 

//! DllBattle:0x000C3124 f_DllBattle_000C3124
void f_DllBattle_000C3124(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c) {
        Btl_Cmd* r = f_DllBattle_0006FCC0(b, 0x24, c);
        r->m_04 = 1;
        r->m_05 = 1;
        f_DllBattle_0006D88C(b, r);
    }
}

// BD014: f_50988(ctx->f_58C4C(c), 0) arg-move order differs (2 words)

//! DllBattle:0x000C0244 f_DllBattle_000C0244
void f_DllBattle_000C0244(u32 a, u32 b, u32 c, Btl_Slot18* p) {
    if (f_DllBattle_00071668(4) == c && p->m_18 != 0 && f_DllBattle_00071668(0x53) != 0) {
        f_DllBattle_0006B618(0x3b, 1);
    }
}

//! DllBattle:0x000C217C f_DllBattle_000C217C
void f_DllBattle_000C217C(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(2) == c && f_DllBattle_0004FA68(ctx->f_DllBattle_00058C4C(c), 0) == 0) {
        f_DllBattle_0006B618(0x23, 0x1f);
    }
}

//! DllBattle:0x000C3228 f_DllBattle_000C3228
void f_DllBattle_000C3228(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(2) == c && f_DllBattle_0004FA68(ctx->f_DllBattle_00058C4C(c), 0) >= 3) {
        f_DllBattle_0006B618(0x23, 0x1f);
    }
}

//! DllBattle:0x000C257C f_DllBattle_000C257C
void f_DllBattle_000C257C(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0004FE60(b, f_DllBattle_00071668(4))) {
        f_DllBattle_0006B618(0x41, 1);
    }
}

//! DllBattle:0x000C6878 f_DllBattle_000C6878
void f_DllBattle_000C6878(u32 a, u32 b, u32 c, Btl_Pending* p) {
    if (f_DllBattle_00071668(2) == c) {
        if (p->m_flag == 0) {
            p->m_flag = 1;
        } else {
            p->m_value = f_DllBattle_0006B618(0x23, 0x13);
            p->m_flag = 0;
        }
    }
}

static void SetIfFlagClear(u32 c, u32* p, u32 k);

//! DllBattle:0x000C7538 f_DllBattle_000C7538
void f_DllBattle_000C7538(u32 a, u32 b, u32 c, u32* p) {
    *p = 0;
    SetIfFlagClear(c, p, 2);
}

static void SetIfFlagClear(u32 c, u32* p, u32 k) {
    if (f_DllBattle_00071668(k) == c && f_DllBattle_00071668(0x16) == 0) {
        *p = f_DllBattle_0006B618(0x16, k);
    }
}
