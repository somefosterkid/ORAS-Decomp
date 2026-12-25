// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F3D4_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F3D4_H

#include "types.h"
#include "iface/Unk_iface_N3gfl4math9TransBaseINS0_22ExtendedVectorTemplateINS0_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEEE.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllHologramMail_vtable_0000F3D4_Poly {
    virtual ~Unk_DllHologramMail_vtable_0000F3D4_Poly();  // slots 0,1: the owner's destructor deletes it (slot 1 called with this only)
    virtual void vf2();
    virtual void vf3(u32 a1);
};

// the data members of the base (gfl::math::TransBase over VEC3): 0x0000433C sets +0x28 and +0x30 before the vtable
class Unk_DllHologramMail_vtable_0000F3D4_Base : public Unk_iface_N3gfl4math9TransBaseINS0_22ExtendedVectorTemplateINS0_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEEE {
public:
    Unk_DllHologramMail_vtable_0000F3D4_Base() : m_28(0), m_30(1) {}
    void * m_4;  // +0x4, 3 fn
    u32 m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 3 fn
    u32 m_14;  // +0x14, 3 fn
    u32 m_18;  // +0x18, 3 fn
    u32 m_1c;  // +0x1c, 4 fn
    u32 m_20;  // +0x20, 4 fn
    u32 m_24;  // +0x24, 3 fn
    u32 m_28;  // +0x28, 3 fn
    u32 m_2c;  // +0x2c, 3 fn
    u8 m_30;  // +0x30, 3 fn
    u8 unk_31[0x3];
};

// module DllHologramMail; vtable of 9 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
class Unk_DllHologramMail_vtable_0000F3D4 : public Unk_DllHologramMail_vtable_0000F3D4_Base {
public:
    Unk_DllHologramMail_vtable_0000F3D4() : m_34(0), m_38(0), m_3c(0) {}  // inlined into 0x0000433C
    virtual ~Unk_DllHologramMail_vtable_0000F3D4();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7(u32 a1, u32 a2, u32 a3);  // slot 7 (parameters: lower bound from code)
    virtual void vf8();  // slot 8
    Unk_DllHologramMail_vtable_0000F3D4_Poly *m_34;  // +0x34, 5 fn, slots called 0x4,0xc
    Unk_DllHologramMail_vtable_0000F3D4_Poly *m_38;  // +0x38, 5 fn, slots called 0x4,0xc
    Unk_DllHologramMail_vtable_0000F3D4_Poly *m_3c;  // +0x3c, 5 fn, slots called 0x4,0xc
};

// 32-bit layout: 0x40 bytes (allocation in 0x0000433C)
#endif
