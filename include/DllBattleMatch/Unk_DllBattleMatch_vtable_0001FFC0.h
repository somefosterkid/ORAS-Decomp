// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FFC0_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FFC0_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_PGLConnectorListener.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleMatch_vtable_0001FFC0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

// module DllBattleMatch; vtable of 9 slots
// RTTI: ...::ProcPgl
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::PGLConnectorListener at +0x54
// secondary vptr at +0x54 (vtable DllBattleMatch:0001FFEC, 15 slots)
class Unk_DllBattleMatch_vtable_0001FFC0 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_PGLConnectorListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001FFC0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void PglEvent3(u32 ok);  // slot 5: overrides Unk_DllBattleMatch_PGLConnectorListener (its slot 3)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    void * m_58;  // +0x58, 2 fn
    u32 m_5c;  // +0x5c, 1 fn
    u8 m_60;  // +0x60, 2 fn
    u8 m_61;  // +0x61, 2 fn
    u8 unk_62[0x2];
    Unk_DllBattleMatch_vtable_0001FFC0_Poly *m_64;  // +0x64, 3 fn, slots called 0x10
    u32 m_68;  // +0x68, 2 fn
    u32 m_6c;  // +0x6c, 2 fn
};

// 32-bit layout: at least 0x70 bytes (highest member seen); allocation sites disagree or are absent
#endif
