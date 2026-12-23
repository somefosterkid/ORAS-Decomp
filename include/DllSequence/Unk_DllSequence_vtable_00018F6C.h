// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00018F6C_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00018F6C_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
#include "DllSequence/Unk_SeqModelLoad.h"


// module DllSequence; vtable of 12 slots
// RTTI: (long name, see classgraph.json)
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_00018F6C : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual ~Unk_DllSequence_vtable_00018F6C();  // slots 0,1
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
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x4];
    u32 m_38[3];  // file numbers of the models
    Unk_SeqModelLoad m_44[3];
    Unk_main_0049A658_Model *m_98[3];
    u32 m_a4;  // +0xa4, 1 fn
    u32 m_a8;  // +0xa8, 1 fn
    u32 m_ac;  // +0xac, 1 fn
};

// 32-bit layout: 0xb0 bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x22)
#endif
