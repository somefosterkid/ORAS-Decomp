// layoutunify (g6t833): one object, seen by 101 game functions (parameter cluster of sub_DllBattle_0007CA68); 32-bit layout: at least 0x280 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_000367EC_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_000367EC_H

#include "types.h"

struct Unk_DllBattle_PokeParam;
class Unk_BattleActMonTable;
class Unk_main_vtable_005DE60C;

struct Unk_DllBattle_struct_000367EC {
    Unk_main_vtable_005DE60C *m_0;  // +0x0, classgrow: game access sites
    void *m_4;  // the system object sub_DllBattle_000593F8 gets
    Unk_BattleActMonTable *m_8;
    u8 unk_C[0xc];
    u8 m_18;  // +0x18, classgrow: game access sites
    u8 m_19;  // +0x19, classgrow: game access sites
    u8 unk_1A[0x2];
    Unk_DllBattle_PokeParam *m_1c;  // attacker
    Unk_DllBattle_PokeParam *m_20;  // defender
    u8 unk_24[0x9e];
    u8 m_c2;  // +0xc2, classgrow: game access sites
    u8 m_c3;  // +0xc3, classgrow: game access sites
    u8 m_c4;  // +0xc4, classgrow: game access sites
    u8 unk_C5[0x1];
    u16 m_c6;  // +0xc6, classgrow: game access sites
    u8 unk_C8[0x1ac];
    u32 m_274;  // +0x274, classgrow: game access sites
    u8 unk_278[0x4];
    u8 m_27c;  // +0x27c, classgrow: game access sites
    u8 unk_27D[0x3];
};

#endif
