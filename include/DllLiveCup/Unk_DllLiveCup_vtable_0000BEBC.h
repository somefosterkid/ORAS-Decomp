// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BEBC_H
#define INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BEBC_H

#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000C13C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllLiveCup_vtable_0000BEBC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllLiveCup; vtable of 9 slots
// RTTI: netapp::live_cup::proc::ProcRockCheck; base netapp::live_cup::ProcBase at +0x0 (Unk_DllLiveCup_vtable_0000C13C); base netapp::live_cup::LiveCupUIListener at +0x4c
// secondary vptr at +0x4c (vtable DllLiveCup:0000BEE8, 4 slots)
class Unk_DllLiveCup_vtable_0000BEBC : public Unk_DllLiveCup_vtable_0000C13C {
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
    u8 unk_4[0x4];
    void * m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, 2 fn
    Unk_DllHologramMail_vtable_0000F0F4 *m_10;  // +0x10, 4 fn
    u8 unk_14[0x4];
    void * m_18;  // +0x18, 1 fn
    u8 unk_1C[0x8];
    u32 m_24;  // +0x24, 2 fn
    u8 unk_28[0xc];
    u32 m_34;  // +0x34, 4 fn
    u8 m_38;  // +0x38, 2 fn
    u8 m_39;  // +0x39, 2 fn
    u8 unk_3A[0x16];
    void * m_50;  // +0x50, 2 fn
    void * m_54;  // +0x54, 3 fn
    Unk_DllLiveCup_vtable_0000BEBC_Poly *m_58;  // +0x58, 2 fn, slots called 0x4
    Unk_DllLiveCup_vtable_0000BEBC_Poly *m_5c;  // +0x5c, 2 fn, slots called 0x4
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 2 fn
    Unk_DllLiveCup_vtable_0000BEBC_Poly *m_70;  // +0x70, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x74 bytes (highest member seen); allocation sites disagree or are absent
#endif
