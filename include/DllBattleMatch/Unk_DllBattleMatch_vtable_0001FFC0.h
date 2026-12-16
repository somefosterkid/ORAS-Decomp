// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FFC0_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FFC0_H

#include "types.h"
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
// RTTI: netapp::battle_match::proc::ProcPgl; base netapp::battle_match::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068); base netapp::pgl::PGLConnectorListener at +0x54
// secondary vptr at +0x54 (vtable DllBattleMatch:0001FFEC, 15 slots)
class Unk_DllBattleMatch_vtable_0001FFC0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    void * m_4;  // +0x4, 3 fn
    void * m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 2 fn
    u8 unk_10[0x4];
    Unk_DllHologramMail_vtable_0000F0F4 *m_14;  // +0x14, 3 fn
    u32 m_18;  // +0x18, 3 fn
    void * m_1c;  // +0x1c, 3 fn
    u8 unk_20[0x18];
    void * m_38;  // +0x38, 4 fn
    u8 m_3c;  // +0x3c, 2 fn
    u8 unk_3D[0xb];
    u8 m_48;  // +0x48, 2 fn
    u8 unk_49[0x1];
    u8 m_4a;  // +0x4a, 1 fn
    u8 unk_4B[0x9];
    u32 m_54;  // +0x54, 2 fn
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
