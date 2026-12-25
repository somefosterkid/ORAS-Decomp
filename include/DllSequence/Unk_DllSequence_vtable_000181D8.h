// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_000181D8_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_000181D8_H

#include "types.h"
struct Unk_sub_00374E7C;
struct Unk_SBOwner0;
struct Unk_SBOwner1;
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSequence_vtable_000181D8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3(void *a1, void *a2, Unk_DllSequence_vtable_000181D8_Poly *data, s32 a4);  // loads
};

// module DllSequence; vtable of 12 slots
// RTTI: ...::CommandPlayAnimation
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_000181D8 : public Unk_iface_xy_system_sequence_ICommand {
public:
    // the factory makes it for ids 6..9 with 0..3
    Unk_DllSequence_vtable_000181D8(u32 kind) : m_34(kind) {}
    virtual ~Unk_DllSequence_vtable_000181D8();  // slots 0,1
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
    f32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 2 fn
    u32 m_38;  // +0x38, 1 fn
    Unk_DllSequence_vtable_000181D8_Poly *m_3c;  // +0x3c, 3 fn, slots called 0x4
    Unk_DllSequence_vtable_000181D8_Poly *m_40;  // +0x40, 3 fn, slots called 0x4
    Unk_sub_00374E7C *m_44;  // +0x44, 1 fn
    Unk_SBOwner0 *m_48;  // +0x48, 1 fn
    Unk_SBOwner1 *m_4c;  // +0x4c, 1 fn
    void *m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    void * m_58;  // +0x58, 1 fn
    void *m_5c;  // +0x5c, 2 fn
};

// 32-bit layout: 0x60 bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x6, 0x7, 0x8, 0x9)
#endif
