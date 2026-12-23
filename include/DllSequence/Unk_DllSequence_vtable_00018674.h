// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00018674_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00018674_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"


// module DllSequence; vtable of 12 slots
// RTTI: ...::CommandMotionBlurColor
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_00018674 : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual ~Unk_DllSequence_vtable_00018674();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    u8 m_2b;  // +0x2b, 2 fn
    f32 m_2c;  // +0x2c, 2 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_30;  // +0x30, 2 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_34;  // +0x34, 2 fn  // fieldinfer: was u32, 1 fn (asm)
};

// 32-bit layout: 0x38 bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x90)
#endif
