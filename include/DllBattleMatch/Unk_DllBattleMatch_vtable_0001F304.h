// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F304_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F304_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F080.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleMatch_vtable_0001F304_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllBattleMatch; vtable of 15 slots
// RTTI: netapp::battle_match::proc::ProcRanking; base netapp::battle_match::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068); base gflnet::nex::NexRankingClientListener at +0x54
// secondary vptr at +0x54 (vtable DllBattleMatch:0001F348, 11 slots)
class Unk_DllBattleMatch_vtable_0001F304 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    void * m_4;  // +0x4, 1 fn
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0x4];
    Unk_DllHologramMail_vtable_0000F0F4 *m_14;  // +0x14, 2 fn
    u32 m_18;  // +0x18, 4 fn
    void * m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x18];
    u32 m_38;  // +0x38, 8 fn
    u8 m_3c;  // +0x3c, 1 fn
    u8 unk_3D[0xb];
    u8 m_48;  // +0x48, 1 fn
    u8 m_49;  // +0x49, 1 fn
    u8 unk_4A[0xe];
    u32 m_58;  // +0x58, 1 fn
    Unk_DllBattleMatch_vtable_0001F080 *m_5c;  // +0x5c, 2 fn
    u32 m_60;  // +0x60, 3 fn
    u8 unk_64[0x4];
    u32 m_68;  // +0x68, 2 fn
    u32 m_6c;  // +0x6c, 2 fn
    void * m_70;  // +0x70, 3 fn
    Unk_DllBattleMatch_vtable_0001F304_Poly *m_74;  // +0x74, 3 fn, slots called 0x4
};

// 32-bit layout: at least 0x78 bytes (highest member seen); allocation sites disagree or are absent
#endif
