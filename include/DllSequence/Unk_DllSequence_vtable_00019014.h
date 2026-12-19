// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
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
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound of the slot family)
    virtual void vf9(u32 a1, u32 a2);  // slot 9 (parameters: lower bound of the slot family)
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound of the slot family)
    u8 unk_4[0x8];
    void * m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x4];
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u8 unk_24[0x8];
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

// 32-bit layout: at least 0x60 bytes (highest member seen); allocation sites disagree or are absent
#endif
