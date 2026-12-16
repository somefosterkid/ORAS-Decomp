// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA904_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA904_H

#include "types.h"

class Unk_main_vtable_005D66D0;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA904_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
// RTTI: N2nn3nex6qChainIPNS0_3JobENS0_18DefaultChainPolicyIS3_EEEE; base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DA904 {
public:
    Unk_main_vtable_005DA904();  // ctor code.bin:002B1FE8
    Unk_main_vtable_005DA904(Unk_main_vtable_005D66D0 *a1);  // ctor code.bin:0018657C
    virtual ~Unk_main_vtable_005DA904();  // slots 0,1
    u32 m_4;  // +0x4, 3 fn
    u8 m_8;  // +0x8, 1 fn
    u8 unk_9[0x3];
    Unk_main_vtable_005DA904_Poly *m_c;  // +0xc, 3 fn, slots called 0x4
    u8 unk_10[0x34];
    void * m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x8];
    Unk_main_vtable_005DA904_Poly *m_54;  // +0x54, 1 fn, slots called 0x4
    u8 unk_58[0xd8];
    void * m_130;  // +0x130, 1 fn
    u8 unk_134[0x4];
    u32 m_138;  // +0x138, 1 fn
    u32 m_13c;  // +0x13c, 1 fn
};

// 32-bit layout: at least 0x140 bytes (highest member seen); allocation sites disagree or are absent
#endif
