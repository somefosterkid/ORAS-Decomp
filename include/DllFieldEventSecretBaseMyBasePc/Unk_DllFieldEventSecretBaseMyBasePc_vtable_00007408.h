// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_00007408_H
#define INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_00007408_H

#include "types.h"
#include "iface/Unk_iface_field_secretBase_layout_IState.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007408_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllFieldEventSecretBaseMyBasePc; vtable of 5 slots
// RTTI: ...::StateGoodsMenu
//   base ...::IState at +0x0
class Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007408 : public Unk_iface_field_secretBase_layout_IState {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    // m_4, the owner, is the base class's member
    u8 m_8;  // +0x8, 1 fn
    u8 m_9;  // +0x9, 1 fn
    u8 unk_A[0x2];
    u32 m_c;  // +0xc, 1 fn
    f32 m_10;  // +0x10, 2 fn
    u8 m_14;  // +0x14, 1 fn
    u8 unk_15[0x3];
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007408_Poly *m_20;  // +0x20, 3 fn, slots called 0x4
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif
