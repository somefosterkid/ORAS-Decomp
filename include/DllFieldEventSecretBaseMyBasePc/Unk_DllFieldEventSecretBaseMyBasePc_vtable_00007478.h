// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_00007478_H
#define INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_00007478_H

#include "types.h"
#include "iface/Unk_iface_field_secretBase_layout_IState.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007478_Poly {
    virtual ~Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007478_Poly();
};

// module DllFieldEventSecretBaseMyBasePc; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::IState at +0x0
class Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007478 : public Unk_iface_field_secretBase_layout_IState {
public:
    __forceinline Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007478(void *owner, u8 a2 = 0, u8 a3 = 1)  // inlined at 0x000046B0
        : Unk_iface_field_secretBase_layout_IState(static_cast<Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *>(owner)), m_8(a2), m_a(0), m_c(0), m_e(a3) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    // m_4, the owner, is the base class's member
    u8 m_8;  // +0x8, 1 fn
    u8 unk_9[0x1];
    u16 m_a;  // +0xa, 1 fn
    u16 m_c;  // +0xc, 1 fn
    u8 m_e;  // +0xe, 1 fn
    u8 unk_F[0x1];
    u32 m_10;  // +0x10, 2 fn
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007478_Poly *m_14;  // +0x14, 3 fn, slots called 0x4
    u8 m_18;  // +0x18, 2 fn
};

// 32-bit layout: at least 0x19 bytes (highest member seen); allocation sites disagree or are absent
#endif
