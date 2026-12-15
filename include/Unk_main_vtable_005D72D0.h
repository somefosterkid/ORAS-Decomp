// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D72D0_H
#define INCLUDE_UNK_MAIN_VTABLE_005D72D0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D72D0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

// module code.bin; vtable of 7 slots
class Unk_main_vtable_005D72D0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u8 m_4;  // +0x4, 3 fn
    u8 unk_5[0x1];
    u8 m_6;  // +0x6, 1 fn
    u8 m_7;  // +0x7, 1 fn
    u32 m_8;  // +0x8, 2 fn
    u8 m_c;  // +0xc, 2 fn
    u8 unk_D[0x3];
    Unk_main_vtable_005D72D0_Poly *m_10;  // +0x10, 1 fn, slots called 0xc,0x10
    u32 m_14;  // +0x14, 3 fn
    u8 unk_18[0xc];
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 2 fn
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
