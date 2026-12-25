// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5CB0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5CB0_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5CF4.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BC8.h"

// module DllBattle; vtable of 11 slots
// RTTI: ...::TargetSelect2vs2
//   base btl::app::ITargetSelect at +0x0
//   base btl::app::BallIcon at +0xdc (Unk_DllBattle_vtable_000E5EAC)
// secondary vptr at +0xdc (vtable DllBattle:000E5CC0, 2 slots)
class Unk_DllBattle_vtable_000E5CB0 : public Unk_DllBattle_ITargetSelect000E5CF4, public Unk_DllBattle_vtable_000E5EAC {
public:
    virtual ~Unk_DllBattle_vtable_000E5CB0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u8 a1);  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    // +0xdc: the BallIcon base
    gfl::grp::RenderTargetController *m_e4;  // +0xe4, released with the manager at +0x1c
    u32 m_e8;    // +0xe8, released with the manager at +0x1c
    Unk_DllBattle_vtable_000E5BC8_Poly *m_ec;  // +0xec
    Unk_DllBattle_WazaBuf *m_f0;  // +0xf0
    u8 m_f4;  // +0xf4
    u8 m_f5;  // +0xf5
    u8 m_f6;  // +0xf6
    u8 unk_F7[1];
    void *m_f8;  // +0xf8, freed by the destructor
};

// 32-bit layout: at least 0xfc bytes (highest member seen); allocation sites disagree or are absent
#endif
