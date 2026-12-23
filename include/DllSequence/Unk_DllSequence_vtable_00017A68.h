// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00017A68_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00017A68_H

#include "types.h"
#include "DllRandomTrade/Unk_DllRandomTrade_vtable_000055F0.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"


// module DllSequence; vtable of 12 slots
// RTTI: ...::CommandPlayBGM
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_00017A68 : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual ~Unk_DllSequence_vtable_00017A68();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8 (parameters: lower bound of the slot family)
    virtual void vf9();  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11 (parameters: lower bound of the slot family)
    u32 m_2c;  // +0x2c, 1 fn
    s32 m_30;  // +0x30, landlint_m2c owner fold
    s32 m_34;  // +0x34, landlint_m2c owner fold
    Unk_DllRandomTrade_vtable_000055F0 *m_38;  // +0x38, 2 fn
};

// 32-bit layout: 0x3c bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x6D)
#endif
