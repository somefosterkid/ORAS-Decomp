// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF910_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF910_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DF910_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2(u32 a1);
};

// module code.bin; vtable of 8 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
class Unk_main_vtable_005DF910 {
public:
    Unk_main_vtable_005DF910();  // ctor code.bin:00367E04
    virtual ~Unk_main_vtable_005DF910();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    u32 m_4;  // +0x4, 1 fn
    u8 m_8;  // +0x8, 1 fn
    u8 unk_9[0x1];
    u8 m_a;  // +0xa, 1 fn
    u8 unk_B[0x1];
    Unk_main_vtable_005DF910_Poly *m_c;  // +0xc, 7 fn, slots called 0x4
    Unk_main_vtable_005DF910_Poly *m_10;  // +0x10, 3 fn, slots called 0x4,0x8
    void * m_14;  // +0x14, 1 fn
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
