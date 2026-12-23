#include "types.h"
#include "proto/sub_DllBattle_00050AB4.h"
#include "proto/f_DllBattle_0004F8B8.h"
#include "proto/f_DllBattle_0004FF5C.h"
#include "DllBattle/Unk_BtlMonCtx.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
void f_DllBattle_000508A8(u32 a);
void f_DllBattle_00050884(u32 a, u32 b, u32 c);
u32 f_DllBattle_000A73AC(Unk_DllBattle_PokeParam* m);
u32 f_DllBattle_0004FE34(u32 a, u32 b);
u32 f_DllBattle_000C4D28(u32 a, u32 b, u32 c);
u32 f_DllBattle_000502EC(u32 a);

//! DllBattle:0x000BA2A8 f_DllBattle_000BA2A8
void f_DllBattle_000BA2A8(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        f_DllBattle_000508A8(a);
        f_DllBattle_00050884(b, 0x29, c);
    }
}

//! DllBattle:0x000BCE80 f_DllBattle_000BCE80
void f_DllBattle_000BCE80(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        u32 v = f_DllBattle_00071668(0x1f);
        f_DllBattle_0004F8B8(&v, 0x10);
        f_DllBattle_0006B618(0x1f, v);
    }
}

//! DllBattle:0x000BDB84 f_DllBattle_000BDB84
void f_DllBattle_000BDB84(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(3) == c) {
        *p = *p + 1;
        f_DllBattle_0006B618(0x31, *p * 10);
    }
}

// BFBA4: *p = ctx->f_58C4C(c)->m_12 != 0 under f_71668(3)==c; only the arg-move order differs (3 words)

//! DllBattle:0x000C0290 f_DllBattle_000C0290
void f_DllBattle_000C0290(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(3) == c) {
        if (*p == 0) {
            *p = 10;
        }
        f_DllBattle_0006B618(0x31, *p);
    }
}

//! DllBattle:0x000C0AD0 f_DllBattle_000C0AD0
void f_DllBattle_000C0AD0(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0004FF5C(b)) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C15E8 f_DllBattle_000C15E8
void f_DllBattle_000C15E8(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(2) == c) {
        f_DllBattle_0006B618(0x1c, f_DllBattle_000A73AC(ctx->f_DllBattle_00058C4C(c)));
    }
}

//! DllBattle:0x000C21C8 f_DllBattle_000C21C8
void f_DllBattle_000C21C8(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c && (u8)f_DllBattle_00071668(0x23) == 2) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000C406C f_DllBattle_000C406C
void f_DllBattle_000C406C(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c) {
        f_DllBattle_0004FE34(b, f_DllBattle_000C4D28(b, 0, 0));
    }
}

//! DllBattle:0x000C45D0 f_DllBattle_000C45D0
void f_DllBattle_000C45D0(u32 a, void *b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        f_DllBattle_0006B618(0x1f, f_DllBattle_000502EC(sub_DllBattle_00050AB4(b, c)));
    }
}

//! DllBattle:0x000C5EF8 f_DllBattle_000C5EF8
void f_DllBattle_000C5EF8(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(2) == c && f_DllBattle_00071668(0x53) == 0) {
        *p = f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C7CA8 f_DllBattle_000C7CA8
void f_DllBattle_000C7CA8(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(2) == c && f_DllBattle_00071668(0x2e) == 0) {
        *p = f_DllBattle_0006B618(0x42, 1);
    }
}
