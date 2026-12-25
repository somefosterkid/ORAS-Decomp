// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00017C28_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00017C28_H

#include "types.h"
#include "main/Vec2.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"


// module DllSequence; vtable of 12 slots
// RTTI: ...::CommandScalePane
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_00017C28 : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual ~Unk_DllSequence_vtable_00017C28();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11 (parameters: lower bound from code)
    u32 m_2c;  // +0x2c, 3 fn
    u32 m_30;  // +0x30, 3 fn
    u32 m_34;  // +0x34, 2 fn
    u32 m_38;  // +0x38, 2 fn
    nw::lyt::Vec2 m_3c;  // +0x3c, change per frame
    nw::lyt::Vec2 m_44;  // +0x44, at the first frame
};

// 32-bit layout: 0x4c bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x5C)
#endif
