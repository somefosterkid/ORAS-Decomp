// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DAA00_H
#define INCLUDE_UNK_MAIN_VTABLE_005DAA00_H

#include "types.h"
#include "Unk_main_vtable_005D6B90.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DAA00_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::Network
//   base ...::RefCountedObject at +0x0 (Unk_main_vtable_005D6B90)
class Unk_main_vtable_005DAA00 : public Unk_main_vtable_005D6B90 {
public:
    virtual ~Unk_main_vtable_005DAA00();  // slots 0,1
    u8 unk_8[0x4];
    void *m_c;
    void *m_10;
    void *m_14;
    void *m_18;
    u32 m_1c;
    u8 unk_20[0x80];
    Unk_main_vtable_005DAA00_Poly *m_a0;  // +0xa0, 1 fn, slots called 0x4
    u8 unk_A4[0x2c];
    Unk_main_vtable_005DAA00_Poly *m_d0;  // +0xd0, 1 fn, slots called 0x4
    u8 unk_D4[0x244];
    Unk_main_vtable_005DAA00_Poly *m_318;  // +0x318, 1 fn, slots called 0x4
    Unk_main_vtable_005DAA00_Poly *m_31c;  // +0x31c, 1 fn, slots called 0x4
    Unk_main_vtable_005DAA00_Poly *m_320;  // +0x320, 1 fn, slots called 0x4
    u8 unk_324[0x64];
    u32 m_388;  // +0x388, 1 fn
    u32 m_38c;  // +0x38c, 1 fn
    u8 unk_390[0x4];
    u32 m_394;  // +0x394, 1 fn
    u32 m_398;  // +0x398, 1 fn
};

// 32-bit layout: at least 0x39c bytes (highest member seen); allocation sites disagree or are absent
#endif
