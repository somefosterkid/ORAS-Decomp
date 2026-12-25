// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_DllBattle_000648E8); 32-bit layout: at least 0xB0 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_000648E8_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_000648E8_H

#include "types.h"
#include "main/Unk_0014D580.h"

struct Unk_DllBattle_struct_000648E8_Entry {
    Unk_DllBattle_struct_000648E8_Entry();  // DllBattle:00002168
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u32 m_10;
};

struct Unk_DllBattle_struct_000648E8 {
    Unk_DllBattle_struct_000648E8() : m_4(0xffff), m_8(0), m_ac(-1) {}  // inlined into DllBattle:00033140
    class Unk_DllBattle_vtable_000E57E0 *m_0;  // +0x0, classgrow: game access sites
    s32 m_4;
    Unk_0014D580 *m_8;  // released with the layout manager
    s32 m_c;
    s32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    Unk_DllBattle_struct_000648E8_Entry m_2c[6];  // +0x2c
    f32 m_a4;  // +0xa4, classgrow: game access sites
    f32 m_a8;  // +0xa8, classgrow: game access sites
    s32 m_ac;  // +0xac, classgrow: game access sites
};

#endif
