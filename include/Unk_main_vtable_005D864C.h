// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D864C_H
#define INCLUDE_UNK_MAIN_VTABLE_005D864C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D864C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
// RTTI: ...::PacketBufferPacketOut
//   base nn::nex::PacketOut at +0x0
class Unk_main_vtable_005D864C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u32 m_4;  // +0x4, 1 fn
    u8 unk_8[0x88];
    u32 m_90;  // +0x90, 1 fn
    u8 unk_94[0x44];
    Unk_main_vtable_005D864C_Poly *m_d8;  // +0xd8, 1 fn, slots called 0x4
    u8 unk_DC[0x40];
    Unk_main_vtable_005D864C_Poly *m_11c;  // +0x11c, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x120 bytes (highest member seen); allocation sites disagree or are absent
#endif
