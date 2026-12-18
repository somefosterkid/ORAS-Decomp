// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FDF0_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FDF0_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_PokemonValidationListener.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleMatch_vtable_0001FDF0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

// module DllBattleMatch; vtable of 8 slots
// RTTI: ...::ProcIllegalCheckServer
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base (long name, see classgraph.json) at +0x54
// secondary vptr at +0x54 (vtable DllBattleMatch:0001FE18, 4 slots)
class Unk_DllBattleMatch_vtable_0001FDF0 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_PokemonValidationListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001FDF0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    void * m_58;  // +0x58, 3 fn
    Unk_DllBattleMatch_vtable_0001F080 *m_5c;  // +0x5c, 3 fn
    Unk_DllBattleMatch_vtable_0001FDF0_Poly *m_60;  // +0x60, 3 fn, slots called 0x10
    u32 m_64;  // +0x64, 2 fn
    u8 m_68;  // +0x68, 4 fn
};

// 32-bit layout: at least 0x69 bytes (highest member seen); allocation sites disagree or are absent
#endif
