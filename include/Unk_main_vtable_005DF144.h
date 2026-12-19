// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF144_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF144_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_main_PokemonValidationListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DF144_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

// module code.bin; vtable of 9 slots
// RTTI: field::EventPssProclink
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
//   base (long name, see classgraph.json) at +0x18
class Unk_main_vtable_005DF144 : public Unk_main_vtable_005D47C0, public Unk_main_PokemonValidationListener {
public:
    virtual ~Unk_main_vtable_005DF144();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    u32 m_1c;  // +0x1c, 1 fn
    u8 m_20;  // +0x20, 2 fn
    u8 m_21;  // +0x21, 1 fn
    u8 unk_22[0x2];
    void * m_24;  // +0x24, 2 fn
    u8 m_28;  // +0x28, 2 fn
    u8 unk_29[0x3];
    u32 m_2c;  // +0x2c, 4 fn
    u8 m_30;  // +0x30, 2 fn
    u8 m_31;  // +0x31, 1 fn
    u8 m_32;  // +0x32, 1 fn
    u8 unk_33[0x25];
    void * m_58;  // +0x58, 1 fn
    u8 m_5c;  // +0x5c, 1 fn
    u8 m_5d;  // +0x5d, 1 fn
    u8 m_5e;  // +0x5e, 4 fn
    u8 unk_5F[0x1];
    u8 m_60;  // +0x60, 1 fn
    u8 m_61;  // +0x61, 1 fn
    u8 m_62;  // +0x62, 1 fn
    u8 unk_63[0xbd];
    u32 m_120;  // +0x120, 1 fn
    u32 m_124;  // +0x124, 2 fn
    u8 unk_128[0xc];
    void * m_134;  // +0x134, 1 fn
    u8 unk_138[0x8e4];
    void * m_a1c;  // +0xa1c, 1 fn
    u8 m_a20;  // +0xa20, 1 fn
    u8 unk_A21[0x3];
    Unk_main_vtable_005DF144_Poly *m_a24;  // +0xa24, 2 fn, slots called 0x4
    u32 m_a28;  // +0xa28, 1 fn
    u8 unk_A2C[0x4];
    u32 m_a30;  // +0xa30, 1 fn
    u32 m_a34;  // +0xa34, 1 fn
    u8 m_a38;  // +0xa38, 1 fn
    u8 unk_A39[0x83];
    u8 m_abc;  // +0xabc, 1 fn
    u8 m_abd;  // +0xabd, 1 fn
    u8 m_abe;  // +0xabe, 1 fn
    u8 unk_ABF[0x5];
    void * m_ac4;  // +0xac4, 1 fn
    Unk_main_vtable_005DF144_Poly *m_ac8;  // +0xac8, 1 fn, slots called 0x10
    u8 unk_ACC[0x4];  // typeinfer: highest offset the code touches
};

// 32-bit layout: at least 0xacc bytes (highest member seen); allocation sites disagree or are absent
#endif
