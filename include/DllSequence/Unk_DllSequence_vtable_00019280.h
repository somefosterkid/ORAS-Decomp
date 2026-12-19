// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00019280_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00019280_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSequence_vtable_00019280_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllSequence; vtable of 12 slots
// RTTI: (long name, see classgraph.json)
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_00019280 : public Unk_iface_xy_system_sequence_ICommand {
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
    void * m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x4];
    u32 m_18;  // +0x18, 1 fn
    u8 unk_1C[0x10];
    f32 m_2c;  // +0x2c, 1 fn
    u8 unk_30[0x14];
    u32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 3 fn
    f32 m_58;  // +0x58, 2 fn
    Unk_DllSequence_vtable_00019280_Poly *m_5c;  // +0x5c, 3 fn, slots called 0x4
    Unk_DllSequence_vtable_00019280_Poly *m_60;  // +0x60, 3 fn, slots called 0x4
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 1 fn
    void * m_78;  // +0x78, 1 fn
    void * m_7c;  // +0x7c, 2 fn
};

// 32-bit layout: at least 0x80 bytes (highest member seen); allocation sites disagree or are absent
#endif
