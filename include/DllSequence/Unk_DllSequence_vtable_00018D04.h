// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00018D04_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00018D04_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"


// module DllSequence; vtable of 12 slots
// RTTI: (long name, see classgraph.json)
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_00018D04 : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual ~Unk_DllSequence_vtable_00018D04();  // slots 0,1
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
    u8 unk_2B[0x1];
    u32 m_2c;  // +0x2c, read from the script (DllSequence:0x0000ED78)
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 2 fn
    u8 m_3c;  // +0x3c, 9 fn
    u32 m_40;  // +0x40, 2 fn
    void * m_44;  // +0x44, 5 fn
    void * m_48;  // +0x48, 2 fn
    u16 m_4c;  // +0x4c, 1 fn
    u8 m_4e;  // +0x4e, 1 fn
    u8 m_4f;  // +0x4f, 1 fn
    u8 m_50;  // +0x50, 1 fn
    u8 m_51;  // +0x51, 1 fn
    u32 m_54;  // +0x54, 1 fn
};

// 32-bit layout: 0x58 bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x16)
#endif
