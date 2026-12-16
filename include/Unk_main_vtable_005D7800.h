// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7800_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7800_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D7800_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 5 slots
// RTTI: nn::nex::LANSessionDiscovery::DiscoveryStream; base nn::nex::Stream at +0x0
class Unk_main_vtable_005D7800 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u8 unk_4[0x4];
    Unk_main_vtable_005D7800_Poly *m_8;  // +0x8, 1 fn, slots called 0x24
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif
