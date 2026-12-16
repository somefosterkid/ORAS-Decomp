// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5DB0_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5DB0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D5DB0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 6 slots
// RTTI: nn::nex::QueuingSocket
//   base nn::nex::Socket at +0x0 (Unk_main_vtable_005DA864)
class Unk_main_vtable_005D5DB0 {
public:
    virtual ~Unk_main_vtable_005D5DB0();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x37];
    Unk_main_vtable_005D5DB0_Poly *m_3c;  // +0x3c, 1 fn, slots called 0x4
    u8 m_40;  // +0x40, 1 fn
    u8 unk_41[0x3];
    void * m_44;  // +0x44, 3 fn
    void * m_48;  // +0x48, 3 fn
    void * m_4c;  // +0x4c, 1 fn
    u8 m_50;  // +0x50, 1 fn
    u8 m_51;  // +0x51, 1 fn
};

// 32-bit layout: at least 0x52 bytes (highest member seen); allocation sites disagree or are absent
#endif
