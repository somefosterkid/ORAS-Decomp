// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FDF0_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FDF0_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F080.h"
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
// RTTI: netapp::battle_match::proc::ProcIllegalCheckServer; base netapp::battle_match::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068); base netapp::validation::PokemonValidationListener at +0x54
// secondary vptr at +0x54 (vtable DllBattleMatch:0001FE18, 4 slots)
class Unk_DllBattleMatch_vtable_0001FDF0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    void * m_4;  // +0x4, 1 fn
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 1 fn
    Unk_DllHologramMail_vtable_0000F0F4 *m_14;  // +0x14, 4 fn
    u32 m_18;  // +0x18, 1 fn
    void * m_1c;  // +0x1c, 4 fn
    u32 m_20;  // +0x20, 1 fn
    u8 unk_24[0x14];
    u32 m_38;  // +0x38, 3 fn
    u8 m_3c;  // +0x3c, 2 fn
    u8 unk_3D[0xb];
    u8 m_48;  // +0x48, 2 fn
    u8 unk_49[0x1];
    u8 m_4a;  // +0x4a, 2 fn
    u8 unk_4B[0x9];
    u32 m_54;  // +0x54, 2 fn
    void * m_58;  // +0x58, 3 fn
    Unk_DllBattleMatch_vtable_0001F080 *m_5c;  // +0x5c, 3 fn
    Unk_DllBattleMatch_vtable_0001FDF0_Poly *m_60;  // +0x60, 3 fn, slots called 0x10
    u32 m_64;  // +0x64, 2 fn
    u8 m_68;  // +0x68, 4 fn
};

// 32-bit layout: at least 0x69 bytes (highest member seen); allocation sites disagree or are absent
#endif
