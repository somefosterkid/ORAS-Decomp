// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA720_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA720_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA720_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::Core
//   base ...::RefCountedObject at +0x0 (Unk_main_vtable_005D6B90)
class Unk_main_vtable_005DA720 {
public:
    virtual ~Unk_main_vtable_005DA720();  // slots 0,1
    u8 unk_4[0x8];
    Unk_main_vtable_005DA720_Poly *m_c;  // +0xc, 1 fn, slots called 0x4
    u32 m_10;  // +0x10, 1 fn
    Unk_main_vtable_005DA720_Poly *m_14;  // +0x14, 1 fn, slots called 0x4
    Unk_main_vtable_005DA720_Poly *m_18;  // +0x18, 1 fn, slots called 0x4
    u8 unk_1C[0x30];
    u32 m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50, 1 fn
};

// 32-bit layout: at least 0x54 bytes (highest member seen); allocation sites disagree or are absent
#endif
