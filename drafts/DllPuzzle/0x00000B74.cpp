//@flags: fpreg
#include "types.h"
#include <new>

struct PuzzleBtnTarget {
    s32 m_0;
    u8 m_4;
    s32 m_8;
    u8 m_C, m_D, m_E, m_F, m_10, m_11;
    u32 m_14;
    void* m_18;
    void* m_1C;
    s32 m_20;
    u8 m_24;
    u32 m_28;
    u8 m_2C;
    u32 m_30;
    u32 m_34;
    u8 m_38;
    PuzzleBtnTarget() {
        m_0 = 0; m_4 = 1; m_8 = -1;
        m_C = 0; m_D = 0; m_E = 0; m_F = 1; m_10 = 0; m_11 = 1;
        m_14 = 0; m_18 = 0; m_1C = 0; m_20 = -1;
        m_24 = 0; m_28 = 0; m_2C = 0; m_34 = 1; m_30 = 0; m_38 = 0;
    }
};

struct PuzzleBtnVtbl;
struct PuzzleBtnSrc2 { u8 pad[8]; u32 m_8; u32 m_C; u8 pad2[0x18]; void* m_28; };
struct PuzzleBtnSrc {
    u8 pad0[4];
    PuzzleBtnSrc2* m_4;
    u8 pad8[0xC];
    u32 m_14;
    u8 pad18[0x10];
    u8 m_28;
};
struct PuzzleRegion { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void* Get(); };
extern "C" PuzzleRegion* sub_0012BCA4(u32 size);
struct PuzzleVec3u { union { u32 w; u16 h; } a; u32 b, c; };
extern "C" void sub_0046CB34(void* p, PuzzleVec3u* v, u32 r2, u32 r3, PuzzleBtnTarget* t);
extern u16 g_PuzzleBtnTable[];
extern u32 g_PuzzleBtnGuard;
extern PuzzleBtnTarget g_PuzzleBtnTarget;
extern "C" int sub_00302676(u32* guard);
extern "C" void sub_001048D4(u32* guard);

//! DllPuzzle:0x00000B74 sub_DllPuzzle_00000B74
extern "C" s32 sub_003031FE(void *p);
void sub_DllPuzzle_00000B74(PuzzleBtnSrc* src) {
if (!(g_PuzzleBtnGuard & 1) && sub_003031FE(&g_PuzzleBtnGuard)) {
        new (&g_PuzzleBtnTarget) PuzzleBtnTarget();
        sub_001048D4(&g_PuzzleBtnGuard);
    }
    PuzzleBtnTarget* t = &g_PuzzleBtnTarget;
    t->m_11 = 1;
    t->m_C = 1;
    t->m_14 = src->m_14;
    t->m_10 = 1;
    t->m_20 = 20;
    PuzzleRegion* r = sub_0012BCA4(12);
    t->m_1C = r->Get();
    t->m_18 = r->Get();
    PuzzleVec3u v;
    v.a.w = 0;
    v.b = 0;
    v.c = 0;
    v.a.h = g_PuzzleBtnTable[src->m_28];
    PuzzleVec3u* a_29 = &v;
    
    sub_0046CB34((src->m_4->m_28), a_29, ((s32) (src->m_4->m_8)), src->m_4->m_C, t);
}
