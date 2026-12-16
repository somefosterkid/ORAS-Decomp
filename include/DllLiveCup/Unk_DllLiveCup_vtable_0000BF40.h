// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BF40_H
#define INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BF40_H

#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000C13C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllLiveCup_vtable_0000BF40_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllLiveCup; vtable of 9 slots
// RTTI: netapp::live_cup::proc::ProcBattleReturn; base netapp::live_cup::ProcBase at +0x0 (Unk_DllLiveCup_vtable_0000C13C); base netapp::live_cup::LiveCupUIListener at +0x4c
// secondary vptr at +0x4c (vtable DllLiveCup:0000BF6C, 4 slots)
class Unk_DllLiveCup_vtable_0000BF40 : public Unk_DllLiveCup_vtable_0000C13C {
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
    void * m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, 2 fn
    Unk_DllHologramMail_vtable_0000F0F4 *m_10;  // +0x10, 3 fn
    void * m_14;  // +0x14, 2 fn
    u8 unk_18[0x8];
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u8 m_28;  // +0x28, 1 fn
    u8 m_29;  // +0x29, 1 fn
    u8 unk_2A[0x2];
    u32 m_2c;  // +0x2c, 1 fn
    void * m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u8 m_38;  // +0x38, 1 fn
    u8 m_39;  // +0x39, 1 fn
    u8 unk_3A[0xe];
    u32 m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 2 fn
    void * m_50;  // +0x50, 2 fn
    void * m_54;  // +0x54, 2 fn
    Unk_DllLiveCup_vtable_0000BF40_Poly *m_58;  // +0x58, 2 fn, slots called 0x4
    Unk_DllLiveCup_vtable_0000BF40_Poly *m_5c;  // +0x5c, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x60 bytes (highest member seen); allocation sites disagree or are absent
#endif
