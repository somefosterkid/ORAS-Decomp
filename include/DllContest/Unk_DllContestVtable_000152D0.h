// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCONTESTVTABLE_000152D0_H
#define INCLUDE_UNK_DLLCONTESTVTABLE_000152D0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllContestVtable_000152D0_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module DllContest; vtable of 6 slots
class Unk_DllContestVtable_000152D0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    void * m_4;  // +0x4, 2 fn
    u8 unk_8[0x4];
    void * m_c;  // +0xc, 2 fn
    Unk_DllContestVtable_000152D0_Poly *m_10;  // +0x10, 2 fn, slots called 0x4
    void * m_14;  // +0x14, 1 fn
    void * m_18;  // +0x18, 1 fn
    void * m_1c;  // +0x1c, 2 fn
    Unk_DllContestVtable_000152D0_Poly *m_20;  // +0x20, 3 fn, slots called 0x4
    u32 m_24;  // +0x24, 2 fn
    u8 m_28;  // +0x28, 3 fn
    u8 unk_29[0x3];
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u8 unk_38[0x1f8];
    u32 m_230;  // +0x230, 1 fn
    u8 unk_234[0x14];
    u32 m_248;  // +0x248, 1 fn
    u8 unk_24C[0x4];
    u32 m_250;  // +0x250, 1 fn
    u8 unk_254[0x8];
    u32 m_25c;  // +0x25c, 1 fn
    u8 unk_260[0x54];
    Unk_DllContestVtable_000152D0_Poly *m_2b4;  // +0x2b4, 2 fn, slots called 0x4
    u8 unk_2B8[0x10];
    u32 m_2c8;  // +0x2c8, 2 fn
};

// 32-bit layout: at least 0x2cc bytes (highest member seen); allocation sites disagree or are absent
#endif
