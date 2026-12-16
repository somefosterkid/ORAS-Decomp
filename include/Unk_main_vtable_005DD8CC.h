// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD8CC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD8CC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DD8CC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1);
};

// module code.bin; vtable of 6 slots
class Unk_main_vtable_005DD8CC {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    u8 m_4;  // +0x4, 2 fn
    u8 m_5;  // +0x5, 2 fn
    u8 m_6;  // +0x6, 2 fn
    u8 m_7;  // +0x7, 2 fn
    u8 m_8;  // +0x8, 3 fn
    u8 unk_9[0x3];
    Unk_main_vtable_005DD8CC_Poly *m_c;  // +0xc, 1 fn, slots called 0x8
    u8 unk_10[0x8];
    Unk_main_vtable_005DD8CC_Poly *m_18;  // +0x18, 1 fn, slots called 0x8
    u8 unk_1C[0x8];
    Unk_main_vtable_005DD8CC_Poly *m_24;  // +0x24, 1 fn, slots called 0x8
    u8 unk_28[0x8];
    Unk_main_vtable_005DD8CC_Poly *m_30;  // +0x30, 1 fn, slots called 0x8
    Unk_main_vtable_005DD8CC_Poly *m_34;  // +0x34, 1 fn, slots called 0x8
    u8 unk_38[0x68];
    void * m_a0;  // +0xa0, 2 fn
    void * m_a4;  // +0xa4, 2 fn
};

// 32-bit layout: at least 0xa8 bytes (highest member seen); allocation sites disagree or are absent
#endif
