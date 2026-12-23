#include "types.h"
#include "proto/f_DllBattle_00050EB0.h"
#include "proto/f_DllBattle_0004FF5C.h"
#include "proto/f_DllBattle_0004EF9C.h"
#include "DllBattle/Unk_BtlMonCtx.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
void f_DllBattle_00050DC0(u32 a, u32 b);
u32 f_DllBattle_00050B20(u32 a);
u32 f_DllBattle_0005007C(Unk_DllBattle_PokeParam* m);
void f_DllBattle_000508A8(u32 a);
void f_DllBattle_00050884(Btl_MonCtx* a, u32 b, u32 c);
u32 f_DllBattle_000506F8(u32 a);
s16 f_DllBattle_0004FA68(Unk_DllBattle_PokeParam* m, u32 k);

//! DllBattle:0x000AF638 f_DllBattle_000AF638
void f_DllBattle_000AF638(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(3) == c && ctx->f_DllBattle_00058C4C(c)->m_c == 0x19) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000B13CC f_DllBattle_000B13CC
void f_DllBattle_000B13CC(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && (s32)f_DllBattle_00071668(0x39) > 7) {
        f_DllBattle_00050DC0(0x36, f_DllBattle_00050B20(a));
    }
}

//! DllBattle:0x000B4990 f_DllBattle_000B4990
void f_DllBattle_000B4990(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_0005007C(ctx->f_DllBattle_00058C4C(c))) {
        f_DllBattle_000508A8(a);
        f_DllBattle_00050884(ctx, 0, c);
    }
}

//! DllBattle:0x000BB540 f_DllBattle_000BB540
void f_DllBattle_000BB540(u32 a, u32 b, u32 c, u32* p) {
    if (*p == 2 && f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x16) == 0xc) {
        f_DllBattle_00050DC0(0x32, 0x2000);
    }
}

//! DllBattle:0x000BBD44 f_DllBattle_000BBD44
void f_DllBattle_000BBD44(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0004FF5C(b)) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
    }
}

//! DllBattle:0x000BE674 f_DllBattle_000BE674
void f_DllBattle_000BE674(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        u32 n = f_DllBattle_000506F8(0x50);
        u32 v;
        if (n < 0x28) {
            v = 0x28;
        } else if (n < 0x46) {
            v = 0x50;
        } else {
            v = 0x78;
        }
        f_DllBattle_0006B618(0x31, v);
    }
}

//! DllBattle:0x000BED60 f_DllBattle_000BED60
void f_DllBattle_000BED60(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        f_DllBattle_0006B618(0x31, f_DllBattle_0004FA68(ctx->f_DllBattle_00058C4C(c), 0) * 100);
    }
}

//! DllBattle:0x000C24D4 f_DllBattle_000C24D4
void f_DllBattle_000C24D4(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00050EB0(ctx->f_DllBattle_00058C4C(c)->m_12, 7));
    }
}

//! DllBattle:0x000C3170 f_DllBattle_000C3170
void f_DllBattle_000C3170(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(2) == c) {
        f_DllBattle_0006B618(0x16, f_DllBattle_00050EB0(ctx->f_DllBattle_00058C4C(c)->m_12, 8));
    }
}

//! DllBattle:0x000C2AA0 f_DllBattle_000C2AA0
void f_DllBattle_000C2AA0(u32 a, u32 b, u32 c, Btl_Pending* p) {
    if (f_DllBattle_00071668(2) == c) {
        p->Fire(b);
    }
}

inline void Btl_Pending::Fire(u32 ctx) {
    if (m_flag != 0) {
        f_DllBattle_0004EF9C(ctx, (u8)m_value);
        m_flag = 0;
    }
}
