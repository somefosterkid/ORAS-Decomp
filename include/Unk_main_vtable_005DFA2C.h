// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFA2C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFA2C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DFA2C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 4 slots
class Unk_main_vtable_005DFA2C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    u32 m_4;  // +0x4, 4 fn
    u8 m_8;  // +0x8, 2 fn
    u8 unk_9[0x3];
    Unk_main_vtable_005DFA2C_Poly *m_c;  // +0xc, 4 fn, slots called 0x4
    Unk_main_vtable_005DFA2C_Poly *m_10;  // +0x10, 2 fn, slots called 0x4
    u32 m_14;  // +0x14, 1 fn
    Unk_main_vtable_005DFA2C_Poly *m_18;  // +0x18, 2 fn, slots called 0x4
    u8 unk_1C[0x4];
    u32 m_20;  // +0x20, 3 fn
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif
