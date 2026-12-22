// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F3BC_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F3BC_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_PGLConnectorListener.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleMatch_vtable_0001F3BC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

// module DllBattleMatch; vtable of 11 slots
// RTTI: ...::ProcGamesync
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::PGLConnectorListener at +0x54
// secondary vptr at +0x54 (vtable DllBattleMatch:0001F3F0, 15 slots)
class Unk_DllBattleMatch_vtable_0001F3BC : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_PGLConnectorListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F3BC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void PglEvent1(u32 a1, u32 count, const Unk_DllBattleMatch_PglPoke *pokes);  // slot 5: overrides Unk_DllBattleMatch_PGLConnectorListener (its slot 1)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    virtual void vf9(u32 a1, u32 a2);  // slot 9 (parameters: lower bound from code)
    virtual void vf10(u32 a1, u32 a2, u32 a3);  // slot 10 (parameters: lower bound from code)
    void * m_58;  // +0x58, 2 fn
    u8 unk_5C[0x4];
    u8 m_60;  // +0x60, 4 fn
    u8 unk_61[0x3];
    Unk_DllBattleMatch_vtable_0001F3BC_Poly *m_64;  // +0x64, 3 fn, slots called 0x10
    u32 m_68;  // +0x68, 2 fn
    u32 m_6c;  // +0x6c, 2 fn
    void * m_70;  // +0x70, 1 fn
    void * m_74;  // +0x74, 1 fn
    void * m_78;  // +0x78, 1 fn
    Unk_DllBattleMatch_vtable_0001F3BC_Poly *m_7c;  // +0x7c, 4 fn, slots called 0x4
    u32 m_80;  // +0x80, 1 fn
    u32 m_84;  // +0x84, 1 fn
    u32 m_88;  // +0x88, 1 fn
    u32 m_8c;  // +0x8c, 3 fn
    u32 m_90;  // +0x90, 2 fn
};

// 32-bit layout: at least 0x94 bytes (highest member seen); allocation sites disagree or are absent
#endif
