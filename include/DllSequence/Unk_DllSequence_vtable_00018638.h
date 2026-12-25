// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00018638_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00018638_H

#include "types.h"
#include "main/Unk_sub_00470EC0_Arg0.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"


// module DllSequence; vtable of 13 slots
// RTTI: ...::CommandCreatePokeModel
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_00018638 : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual ~Unk_DllSequence_vtable_00018638();  // slots 0,1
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
    virtual void vf12();  // slot 12
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, landlint_m2c owner fold
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 2 fn
    u8 m_40;  // +0x40, 10 fn
    void * m_44;  // +0x44, 5 fn
    Unk_sub_00470EC0_Arg0 m_48;  // +0x48..0x84, the argument of the model creation (DllSequence:0x0000BA90)
};

// 32-bit layout: 0x84 bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x14)
#endif
