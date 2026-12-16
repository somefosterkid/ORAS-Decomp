// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F6E4_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F6E4_H

#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleMatch_vtable_0001F6E4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllBattleMatch; vtable of 8 slots
// RTTI: netapp::battle_match::proc::ProcDigitalCard; base netapp::battle_match::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068); base netapp::battle_match::BattleMatchUIListener at +0x54
// secondary vptr at +0x54 (vtable DllBattleMatch:0001F70C, 4 slots)
class Unk_DllBattleMatch_vtable_0001F6E4 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    void * m_4;  // +0x4, 1 fn
    u8 unk_8[0xc];
    Unk_DllHologramMail_vtable_0000F0F4 *m_14;  // +0x14, 2 fn
    u8 unk_18[0x24];
    u8 m_3c;  // +0x3c, 3 fn
    u8 unk_3D[0xb];
    u8 m_48;  // +0x48, 2 fn
    u8 unk_49[0x1];
    u8 m_4a;  // +0x4a, 1 fn
    u8 unk_4B[0x9];
    u32 m_54;  // +0x54, 2 fn
    void * m_58;  // +0x58, 4 fn
    u32 m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 1 fn
    Unk_DllBattleMatch_vtable_0001F6E4_Poly *m_64;  // +0x64, 1 fn, slots called 0x4
    Unk_DllBattleMatch_vtable_0001F6E4_Poly *m_68;  // +0x68, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x6c bytes (highest member seen); allocation sites disagree or are absent
#endif
