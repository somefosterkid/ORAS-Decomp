// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DACA4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DACA4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DACA4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::BitStream
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DACA4 {
public:
    Unk_main_vtable_005DACA4();  // ctor code.bin:00294090 code.bin:002AFBB0 code.bin:002AFC08
    virtual ~Unk_main_vtable_005DACA4();  // slots 0,1
    Unk_main_vtable_005DACA4_Poly *m_4;  // +0x4, 3 fn, slots called 0x4,0x8,0x20
    Unk_main_vtable_005DACA4_Poly *m_8;  // +0x8, 4 fn, slots called 0x4
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, 2 fn
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
