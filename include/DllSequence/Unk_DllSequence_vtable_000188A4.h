// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_000188A4_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_000188A4_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSequence_vtable_000188A4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32 a1, u32 a2, u32 a3);
    virtual void vf11(u32 a1, u32 a2);
};

// module DllSequence; vtable of 12 slots
// RTTI: ...::CommandFieldModelCreate
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_000188A4 : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual ~Unk_DllSequence_vtable_000188A4();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    u8 unk_2B[0x5];
    u32 m_30;  // +0x30, 1 fn
    Unk_DllSequence_vtable_000188A4_Poly *m_34;  // +0x34, 4 fn, slots called 0x28,0x2c
};

// 32-bit layout: 0x38 bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x30)
#endif
