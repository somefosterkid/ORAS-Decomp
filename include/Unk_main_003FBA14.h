#ifndef UNK_MAIN_003FBA14_H
#define UNK_MAIN_003FBA14_H

#include "types.h"

// g6t1186: event setup seen from 0x003FBA14. Names unknown.
class Unk_47CF00_Heap;
typedef Unk_47CF00_Heap Unk_3FBA_Heap;   // g6t1191: the heap of 001235A8

struct Unk_3FBA_Mgr;

struct Unk_3FBA_Work {
    u32 m_0;
    u32 m_4;
};

struct Unk_3FBA_Inner {
    u32 m_0[6];
    Unk_3FBA_Mgr *m_18;
};

struct Unk_3FBA_Ctx {
    u32 m_0[3];
    Unk_3FBA_Inner *m_C;
    u32 m_10[9];
    Unk_3FBA_Work *m_34;
};

struct Unk_3FBA_Arg {
    u32 m_0;
    s32 m_4;
};

struct Unk_3FBA_Event {
    u32 m_0[7];
    u8 m_1C;
    u8 m_1D;
    u8 m_1E[0x42];
};

extern "C" Unk_3FBA_Heap *sub_main_0012BC9C(Unk_3FBA_Mgr *mgr);
extern "C" void *sub_main_001235A8(u32 size, Unk_3FBA_Heap *heap);
extern "C" Unk_3FBA_Event *sub_main_003D098C(void *mem, Unk_3FBA_Heap *heap);
extern "C" void sub_main_00108D40(Unk_3FBA_Mgr *mgr, Unk_3FBA_Event *event);
extern "C" void sub_main_0050630C(u32 *p, s32 n);
extern "C" u8 *sub_main_003D05E4(Unk_3FBA_Event *event, s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_main_003FBB70();
extern "C" u8 *sub_main_003D0658(Unk_3FBA_Event *event, s32 a, s32 b, void (*fn)(), s32 d);

#endif
