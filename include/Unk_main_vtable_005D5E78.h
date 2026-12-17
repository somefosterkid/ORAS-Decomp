// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5E78_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5E78_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D5E78_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32 a1, u32 a2, u32 a3);
    virtual void vf9(u32 a1, u32 a2, u32 a3);
    virtual void vf10(u32 a1);
};

// module code.bin; vtable of 5 slots
// RTTI: nn::nex::RoutingStream
//   base nn::nex::Stream at +0x0
class Unk_main_vtable_005D5E78 {
public:
    virtual ~Unk_main_vtable_005D5E78();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    void * m_4;  // +0x4, 2 fn
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x8];
    void * m_14;  // +0x14, 1 fn
    void * m_18;  // +0x18, 1 fn
    void * m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x14];
    void * m_34;  // +0x34, 1 fn
    u8 unk_38[0x8];
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u8 unk_48[0x68];
    Unk_main_vtable_005D5E78_Poly *m_b0;  // +0xb0, 1 fn, slots called 0x20,0x24,0x28
    u32 m_b4;  // +0xb4, 1 fn
};

// 32-bit layout: at least 0xb8 bytes (highest member seen); allocation sites disagree or are absent
#endif
