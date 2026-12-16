// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7900_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7900_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D7900_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 7 slots
// RTTI: ...::AuthenticationClient
//   base nn::nex::ServiceClient at +0x0
class Unk_main_vtable_005D7900 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    u8 unk_4[0x4];
    void * m_8;  // +0x8, 2 fn
    u8 m_c;  // +0xc, 2 fn
    u8 unk_D[0x3];
    Unk_main_vtable_005D7900_Poly *m_10;  // +0x10, 2 fn, slots called 0x4
    void * m_14;  // +0x14, 1 fn
    void * m_18;  // +0x18, 1 fn
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
