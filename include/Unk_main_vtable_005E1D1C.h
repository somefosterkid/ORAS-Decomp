// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1D1C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1D1C_H

#include "types.h"
#include "Unk_main_vtable_005E1BF4.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E1D1C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 8 slots
// RTTI: xy_system::dress_up::DressUpBattleHeroineResource; base xy_system::dress_up::DressUpIHeroineResource at +0x0 (Unk_main_vtable_005E1C5C)
class Unk_main_vtable_005E1D1C : public Unk_main_vtable_005E1BF4 {
public:
    virtual ~Unk_main_vtable_005E1D1C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    u8 unk_21[0x3];
    void * m_24;  // +0x24, 1 fn
    Unk_main_vtable_005E1D1C_Poly *m_28;  // +0x28, 1 fn, slots called 0x4
    u8 unk_2C[0x13ec];
    u32 m_1418;  // +0x1418, 1 fn
    u32 m_141c;  // +0x141c, 1 fn
    u32 m_1420;  // +0x1420, 1 fn
    u32 m_1424;  // +0x1424, 1 fn
    u32 m_1428;  // +0x1428, 1 fn
    u32 m_142c;  // +0x142c, 1 fn
    u32 m_1430;  // +0x1430, 1 fn
    u32 m_1434;  // +0x1434, 1 fn
    u32 m_1438;  // +0x1438, 1 fn
    u32 m_143c;  // +0x143c, 1 fn
    u32 m_1440;  // +0x1440, 1 fn
    u32 m_1444;  // +0x1444, 1 fn
    u32 m_1448;  // +0x1448, 1 fn
    u32 m_144c;  // +0x144c, 1 fn
    u32 m_1450;  // +0x1450, 1 fn
    u32 m_1454;  // +0x1454, 1 fn
    u8 m_1458;  // +0x1458, 1 fn
    u8 m_1459;  // +0x1459, 1 fn
    u8 unk_145A[0xb03];
    u8 m_1f5d;  // +0x1f5d, 1 fn
};

// 32-bit layout: at least 0x1f5e bytes (highest member seen); allocation sites disagree or are absent
#endif
