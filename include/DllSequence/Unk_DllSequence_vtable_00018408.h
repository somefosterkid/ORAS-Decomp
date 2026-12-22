// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00018408_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00018408_H

#include "types.h"
#include "DllSequence/Unk_SeqContext.h"
#include "DllSequence/Unk_SeqSlot.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSequence_vtable_00018408_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(s32 a1);
};

// module DllSequence; vtable of 12 slots
// RTTI: ...::CommandCreateParticle
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_00018408 : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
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
    u8 unk_4[0x8];
    Unk_SeqContext *m_c;  // +0xc, 6 fn
    Unk_SeqSlot *m_10;  // +0x10, 2 fn
    u8 unk_14[0x4];
    s32 m_18;  // +0x18, 2 fn
    s32 m_1c;  // +0x1c, 4 fn
    s32 m_20;  // +0x20, 3 fn
    u8 unk_24[0x6];
    u8 m_2a;  // +0x2a, 1 fn
    u8 unk_2B[0x1];
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x4];
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 2 fn
    Unk_DllSequence_vtable_00018408_Poly *m_40;  // +0x40, 2 fn, slots called 0x4
    Unk_DllSequence_vtable_00018408_Poly *m_44;  // +0x44, 5 fn, slots called 0x4,0x14
    void * m_48;  // +0x48, 2 fn
    u32 m_4c;  // +0x4c, 1 fn
};

// 32-bit layout: at least 0x50 bytes (highest member seen); allocation sites disagree or are absent
#endif
