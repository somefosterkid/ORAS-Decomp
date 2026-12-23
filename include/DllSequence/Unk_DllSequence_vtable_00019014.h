// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00019014_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00019014_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSequence_vtable_00019014_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllSequence; vtable of 12 slots
// RTTI: (long name, see classgraph.json)
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_00019014 : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual ~Unk_DllSequence_vtable_00019014();  // slots 0,1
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
    void * m_2c;  // +0x2c, 3 fn
    Unk_DllSequence_vtable_00019014_Poly *m_30;  // +0x30, 3 fn, slots called 0x4
    u8 unk_34[0x4];
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u8 unk_48[0xc];
    f32 m_54;  // +0x54, 1 fn
    f32 m_58;  // +0x58, 1 fn
    f32 m_5c;  // +0x5c, 1 fn
};

// 32-bit layout: 0x60 bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x25)
#endif
