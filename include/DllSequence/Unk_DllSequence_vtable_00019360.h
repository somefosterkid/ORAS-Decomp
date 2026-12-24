// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00019360_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00019360_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
#include "DllSequence/Unk_SeqModelLoad.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSequence_vtable_00019360_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllSequence; vtable of 12 slots
// RTTI: (long name, see classgraph.json)
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_00019360 : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual ~Unk_DllSequence_vtable_00019360();  // slots 0,1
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
    u32 m_2c;  // file number of the model, +0x2c, 1 fn
    u8 unk_30[0x4];
    u32 m_34;  // +0x34, 4 fn
    Unk_main_0049A658_Model *m_38;  // +0x38, 3 fn, slots called 0x4
    Unk_DllSequence_vtable_00019360_Poly *m_3c;  // +0x3c, 3 fn, slots called 0x4
    Unk_SeqModelLoad m_40;
};

// 32-bit layout: 0x5c bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x32)
#endif
