// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FBC0_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FBC0_H

#include "types.h"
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
// RTTI: netapp::battle_match::proc::ProcBattleBoxCompare; base netapp::battle_match::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068); base netapp::pgl::PGLConnectorListener at +0x54
// secondary vptr at +0x54 (vtable DllBattleMatch:0001FBEC, 15 slots)
class Unk_DllBattleMatch_vtable_0001FBC0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    void * m_4;  // +0x4, 1 fn
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, 3 fn
    u8 unk_10[0x4];
    Unk_DllHologramMail_vtable_0000F0F4 *m_14;  // +0x14, 2 fn
    void * m_18;  // +0x18, 5 fn
    u8 unk_1C[0x4];
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x10];
    u32 m_38;  // +0x38, 5 fn
    u8 m_3c;  // +0x3c, 5 fn
    u8 unk_3D[0xb];
    u8 m_48;  // +0x48, 5 fn
    u8 unk_49[0xb];
    u32 m_54;  // +0x54, 2 fn
    u32 m_58;  // +0x58, 1 fn
    u8 unk_5C[0x8];
    Unk_DllBattleMatch_vtable_0001FBC0_Poly *m_64;  // +0x64, 3 fn, slots called 0x10
};

// 32-bit layout: at least 0x68 bytes (highest member seen); allocation sites disagree or are absent
#endif
