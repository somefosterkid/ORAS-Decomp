// shared layout: one object of 0 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLBOXSEARCH_STRUCT_000005C0_28_H
#define INCLUDE_UNK_DLLBOXSEARCH_STRUCT_000005C0_28_H

#include "types.h"

struct Unk_DllBoxSearch_struct_000005C0_28_0;
struct Unk_DllBoxSearch_struct_000005C0_28_4;
struct Unk_DllBoxSearch_struct_000005C0_28_48;
struct Unk_main_struct_004EDC68;

struct Unk_DllBoxSearch_struct_000005C0_28 {
    Unk_DllBoxSearch_struct_000005C0_28_0 *m_0;
    Unk_DllBoxSearch_struct_000005C0_28_4 *m_4;
    u32 m_8;
    u32 m_c;
    f32 m_10;
    u32 m_14;
    u32 m_18;
    u8 m_1c;
    u8 pad_1D[0x3];
    u32 m_20;
    f32 m_24;
    u8 m_28;
    u8 pad_29[0x1];
    u8 m_2a;
    s8 m_2b;
    u32 m_2c;
    u32 m_30;
    u8 m_34;
    u8 pad_35[0x3];
    u32 m_38;
    u16 m_3c;
    u16 m_3e;
    u8 pad_40[0x2];
    s16 m_42;
    u16 m_44;
    s16 m_46;
    Unk_DllBoxSearch_struct_000005C0_28_48 *m_48;
    Unk_main_struct_004EDC68 *m_4c;  // code table of the u8 list (sub_004EDCE4, sub_004EDC68)
    u8 *m_50;   // codes found by sub_DllBoxSearch_000038B8
    u32 m_54;   // number of entries in m_50
    Unk_main_struct_004EDC68 *m_58;  // code table of the u16 list
    u16 *m_5c;  // codes found by sub_DllBoxSearch_00002BA0
    u32 m_60;   // number of entries in m_5c
    u32 m_64;
    u8 pad_68[0x68];
    u8 m_d0;
    u8 m_d1;
    u8 m_d2;
    u8 m_d3;
    u32 m_d4;
    u32 m_d8;
    u32 m_dc;
    u32 m_e0;
};

#endif
