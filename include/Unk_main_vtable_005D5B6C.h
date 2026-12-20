// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5B6C_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5B6C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D5B6C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 9 slots
// RTTI: nn::nex::DOCallContext
//   base nn::nex::CallContext at +0x0
class Unk_main_vtable_005D5B6C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u32 m_4;  // +0x4, 1 fn
    u8 unk_8[0x8];
    u8 m_10;  // +0x10, 2 fn
    u8 unk_11[0x11];
    u8 m_22;  // fieldinfer: +0x22, 2 fn (asm)
    u8 unk_23[0x3d];
    u16 m_60;  // +0x60, 1 fn
    u8 unk_62[0xa];
    u32 m_6c;  // +0x6c, 1 fn
    u8 unk_70[0x4];
    u8 m_74;  // +0x74, 1 fn
    u8 unk_75[0x7];
    void * m_7c;  // +0x7c, 1 fn
    u8 unk_80[0x8];
    Unk_main_vtable_005D5B6C_Poly *m_88;  // +0x88, 2 fn, slots called 0x4
    u32 m_8c;  // +0x8c, 3 fn
};

// 32-bit layout: at least 0x90 bytes (highest member seen); allocation sites disagree or are absent
#endif
