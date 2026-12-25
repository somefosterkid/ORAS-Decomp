// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00018A64_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00018A64_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
#include "DllSequence/Unk_SeqModelLoad.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSequence_vtable_00018A64_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllSequence; vtable of 12 slots
// RTTI: ...::CommandSetupCharaShader
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_00018A64 : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual ~Unk_DllSequence_vtable_00018A64();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound of the slot family)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8 (parameters: lower bound of the slot family)
    virtual void vf9();  // slot 9 (parameters: lower bound of the slot family)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11 (parameters: lower bound of the slot family)
    Unk_DllSequence_vtable_00018A64_Poly *m_2c;  // +0x2c, 3 fn, slots called 0x4
    Unk_SeqModelLoad m_30;  // the load request (DllSequence:0x0000DBB4)
};

// 32-bit layout: 0x4c bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x11)
#endif
