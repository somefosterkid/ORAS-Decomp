// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FEE8_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FEE8_H

#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleMatch_vtable_0001FEE8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllBattleMatch; vtable of 20 slots
// RTTI: ...::ProcUpdateRatingbattle
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::BattleMatchUIListener at +0x54
//   base ...::NexCommunityListener at +0x58
//   base ...::BossEventListener at +0x5c
// secondary vptr at +0x54 (vtable DllBattleMatch:0001FF40, 4 slots)
// secondary vptr at +0x58 (vtable DllBattleMatch:0001FF58, 6 slots)
// secondary vptr at +0x5c (vtable DllBattleMatch:0001FF78, 9 slots)
class Unk_DllBattleMatch_vtable_0001FEE8 {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001FEE8();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1, u32 a2);  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18(u32 a1);  // slot 18 (parameters: lower bound from code)
    virtual void vf19(u32 a1, u32 a2);  // slot 19 (parameters: lower bound from code)
    void * m_4;  // +0x4, 1 fn
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, 3 fn
    u8 unk_10[0x4];
    Unk_DllHologramMail_vtable_0000F0F4 *m_14;  // +0x14, 3 fn
    u32 m_18;  // +0x18, 1 fn
    u8 unk_1C[0x1c];
    u32 m_38;  // +0x38, 10 fn
    u8 m_3c;  // +0x3c, 3 fn
    u8 unk_3D[0xb];
    u8 m_48;  // +0x48, 3 fn
    u8 unk_49[0x1];
    u8 m_4a;  // +0x4a, 2 fn
    u8 unk_4B[0x9];
    u32 m_54;  // +0x54, 2 fn
    u32 m_58;  // +0x58, 2 fn
    u32 m_5c;  // +0x5c, 2 fn
    void * m_60;  // +0x60, 2 fn
    u32 m_64;  // +0x64, 1 fn
    Unk_DllBattleMatch_vtable_0001FEE8_Poly *m_68;  // +0x68, 3 fn, slots called 0x4
    u32 m_6c;  // +0x6c, 3 fn
    u8 m_70;  // +0x70, 5 fn
    u8 unk_71[0xbf];
    void * m_130;  // +0x130, 2 fn
    u32 m_134;  // +0x134, 1 fn
    u8 m_138;  // +0x138, 1 fn
    u8 m_139;  // +0x139, 2 fn
};

// 32-bit layout: at least 0x13a bytes (highest member seen); allocation sites disagree or are absent
#endif
