// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_0001886C_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_0001886C_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
struct Unk_DllSequence_vtable_0001886C_C;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSequence_vtable_0001886C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllSequence; vtable of 12 slots
// RTTI: ...::CommandDistortionEffect
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_0001886C : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8 (parameters: lower bound of the slot family)
    virtual void vf9();  // slot 9 (parameters: lower bound of the slot family)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11 (parameters: lower bound of the slot family)
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, 1 fn
    Unk_DllSequence_vtable_0001886C_C *m_c;  // +0xc, 3 fn
    void *m_10;  // +0x10, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_14[0x4];
    u32 m_18;  // +0x18, 1 fn
    u8 unk_1C[0x14];
    Unk_DllSequence_vtable_0001886C_Poly *m_30;  // +0x30, 3 fn, slots called 0x4
    Unk_DllSequence_vtable_0001886C_Poly *m_34;  // +0x34, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x38 bytes (highest member seen); allocation sites disagree or are absent
#endif
