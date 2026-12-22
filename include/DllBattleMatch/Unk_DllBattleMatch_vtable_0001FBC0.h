// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FBC0_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FBC0_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_PGLConnectorListener.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleMatch_vtable_0001FBC0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

// module DllBattleMatch; vtable of 9 slots
// RTTI: ...::ProcBattleBoxCompare
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::PGLConnectorListener at +0x54
// secondary vptr at +0x54 (vtable DllBattleMatch:0001FBEC, 15 slots)
class Unk_DllBattleMatch_vtable_0001FBC0 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_PGLConnectorListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001FBC0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void PglEvent11(u32 a1, u32 a2);  // slot 6: overrides Unk_DllBattleMatch_PGLConnectorListener (its slot 11)
    virtual void PglEvent12(u32 a1, u32 a2);  // slot 7: overrides Unk_DllBattleMatch_PGLConnectorListener (its slot 12)
    virtual void PglEvent13(u32 a1, u32 a2, u32 a3);  // slot 8: overrides Unk_DllBattleMatch_PGLConnectorListener (its slot 13)
    u32 m_58;  // +0x58, 1 fn
    u8 unk_5C[0x8];
    Unk_DllBattleMatch_vtable_0001FBC0_Poly *m_64;  // +0x64, 3 fn, slots called 0x10
};

// 32-bit layout: at least 0x68 bytes (highest member seen); allocation sites disagree or are absent
#endif
