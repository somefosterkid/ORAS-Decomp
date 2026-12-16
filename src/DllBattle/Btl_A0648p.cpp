#include "types.h"
#include "proto/f_DllBattle_00050EB0.h"
#include "DllBattle/Unk_BtlMonCtx.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
void f_DllBattle_000508A8(u32 a);
void f_DllBattle_00050884(Btl_MonCtx* a, u32 b, u32 c);
u32 f_DllBattle_0004FD94(u32 a);
u32 f_DllBattle_0004F9EC(u32 a);
Btl_Cmd* f_DllBattle_0006FCC0(u32 a, u32 b, u32 c);
void f_DllBattle_0006D88C(u32 a, Btl_Cmd* c);
void f_DllBattle_00051210(u8* dst, u32 a, u32 b);

//! DllBattle:0x000AF418 f_DllBattle_000AF418
void f_DllBattle_000AF418(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(3) == c && ctx->f_DllBattle_00058C4C(c)->m_0c == 0x53) {
        f_DllBattle_0006B618(0x2d, (u8)(f_DllBattle_00071668(0x2d) + 2));
    }
}

//! DllBattle:0x000AFD0C f_DllBattle_000AFD0C
void f_DllBattle_000AFD0C(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(3) == c && ctx->f_DllBattle_00058C4C(c)->m_0c == 0x71) {
        f_DllBattle_0006B618(0x2d, (u8)(f_DllBattle_00071668(0x2d) + 2));
    }
}

// AEEDC/AFDF0/AFE64/B04C0/B0C1C: f_71668(3)==c && f_71668(K)==v -> f_6B618(.., f_50EB0(a->m_38, 3)); game inlines this-load with k kept in r5 (11 words)
// B3C94: 2==c && *p -> f_508A8(a); f_50884(ctx,0,c); *p=0; arg register order differs (6 words)
//! DllBattle:0x000B8F54 f_DllBattle_000B8F54
void f_DllBattle_000B8F54(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0004F9EC(f_DllBattle_0004FD94(b))) {
        u32 v = f_DllBattle_00071668(0x21);
        if (v == 1) {
            v = 2;
        }
        f_DllBattle_0006B618(0x21, v);
    }
}

//! DllBattle:0x000B0904 f_DllBattle_000B0904
void f_DllBattle_000B0904(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c) {
        Btl_Cmd* r = f_DllBattle_0006FCC0(b, 0xd, c);
        r->m_0c = c;
        r->m_16 = 1;
        r->m_04 = 1;
        r->m_17 = 1;
        f_DllBattle_0006D88C(b, r);
    }
}

//! DllBattle:0x000B7B08 f_DllBattle_000B7B08
void f_DllBattle_000B7B08(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        Btl_Cmd* r = f_DllBattle_0006FCC0(b, 3, c);
        f_DllBattle_00051210(&r->m_04, 1, 0x6a);
        f_DllBattle_0006D88C(b, r);
    }
}
