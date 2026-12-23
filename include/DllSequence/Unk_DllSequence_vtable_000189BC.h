// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_000189BC_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_000189BC_H

#include "Vec3.h"
#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"


// module DllSequence; vtable of 12 slots
// RTTI: ...::CommandMoveParticleProg
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_000189BC : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual ~Unk_DllSequence_vtable_000189BC();  // slots 0,1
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
    Vec3 m_2c;  // the vector to reach
    Vec3 m_38;  // step per frame
    Vec3 m_44;  // the vector at the first frame
};

// 32-bit layout: 0x50 bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x4A)
#endif
