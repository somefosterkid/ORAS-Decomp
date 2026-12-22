// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7AF8_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7AF8_H

#include "types.h"
#include "Unk_main_vtable_005D6B90.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D7AF8_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
// RTTI: ...::PacketBufferPacketIn
//   base nn::nex::PacketIn at +0x0 (Unk_main_vtable_005DAC28)
class Unk_main_vtable_005D7AF8 : public Unk_main_vtable_005D6B90 {
public:
    virtual ~Unk_main_vtable_005D7AF8();  // slots 0,1
    u8 unk_8[0x4];
    void *m_c;
    void *m_10;
    void *m_14;
    void *m_18;
    u32 m_1c;
    u8 unk_20[0x70];
    u32 m_90;  // +0x90, 2 fn
    u8 unk_94[0x44];
    Unk_main_vtable_005D7AF8_Poly *m_d8;  // +0xd8, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0xdc bytes (highest member seen); allocation sites disagree or are absent
#endif
