// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_00007494_H
#define INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_00007494_H

#include "types.h"
#include "iface/Unk_iface_field_secretBase_layout_IState.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct SecretBaseMyBaseSelector;

struct Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007494_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllFieldEventSecretBaseMyBasePc; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::IState at +0x0
class Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007494 : public Unk_iface_field_secretBase_layout_IState {
public:
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007494(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *owner) : Unk_iface_field_secretBase_layout_IState(owner) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    // m_4, the owner, is the base class's member
    u32 m_8;  // +0x8, 1 fn
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007494_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    u8 m_10;  // +0x10, 1 fn
    u8 m_11;  // +0x11, 2 fn
    u8 m_12;  // +0x12, 2 fn
    u8 unk_13[0x35];
    SecretBaseMyBaseSelector *m_48;  // +0x48, 1 fn
};

// 32-bit layout: at least 0x4c bytes (highest member seen); allocation sites disagree or are absent
#endif
