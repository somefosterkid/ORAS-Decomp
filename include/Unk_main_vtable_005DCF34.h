// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCF34_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCF34_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DCF34_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 8 slots
class Unk_main_vtable_005DCF34 {
public:
    virtual ~Unk_main_vtable_005DCF34();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    void * m_4;  // +0x4, 1 fn
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0x4];
    s8 m_14;  // +0x14, 2 fn
    u8 m_15;  // +0x15, 2 fn
    u8 unk_16[0xa];
    Unk_main_vtable_005DCF34_Poly *m_20;  // +0x20, 3 fn, slots called 0x4
    Unk_main_vtable_005DCF34_Poly *m_24;  // +0x24, 3 fn, slots called 0x4
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 4 fn
    u8 m_34;  // +0x34, 2 fn
    u8 unk_35[0x3];
    void * m_38;  // +0x38, 1 fn
};

// 32-bit layout: at least 0x3c bytes (highest member seen); allocation sites disagree or are absent
#endif
