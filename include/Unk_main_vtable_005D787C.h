// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D787C_H
#define INCLUDE_UNK_MAIN_VTABLE_005D787C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D787C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 5 slots
// RTTI: ...::ProtocolCallContext
//   base nn::nex::CallContext at +0x0
class Unk_main_vtable_005D787C {
public:
    virtual ~Unk_main_vtable_005D787C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 1 fn
    u8 m_10;  // +0x10, 1 fn
    u8 unk_11[0x33];
    u32 m_44;  // +0x44, 1 fn
    u8 unk_48[0x18];
    u32 m_60;  // +0x60, 2 fn
    u32 m_64;  // +0x64, 2 fn
    u8 unk_68[0x4];
    void * m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 1 fn
    Unk_main_vtable_005D787C_Poly *m_74;  // +0x74, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x78 bytes (highest member seen); allocation sites disagree or are absent
#endif
