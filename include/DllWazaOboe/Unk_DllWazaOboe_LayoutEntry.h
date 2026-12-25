#ifndef DLLWAZAOBOE_UNK_DLLWAZAOBOE_LAYOUTENTRY_H
#define DLLWAZAOBOE_UNK_DLLWAZAOBOE_LAYOUTENTRY_H

#include "types.h"

// one 0x30-byte entry of the move panel tables (0x71B4, 0x7454)
struct Unk_DllWazaOboe_LayoutEntry {
    u8 m_0;
    u8 unk_1[3];
    u32 m_4;
    u8 unk_8[4];
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u8 unk_1c[4];
    u32 m_20;
    u8 unk_24;
    u8 m_25;
    u8 m_26;
    u8 m_27;
    u8 unk_28;
    u8 m_29;
    u8 m_2a;
    u8 unk_2b;
    u32 m_2c;
};
extern "C" Unk_DllWazaOboe_LayoutEntry data_DllWazaOboe_000071B4[];
extern "C" Unk_DllWazaOboe_LayoutEntry data_DllWazaOboe_00007454[];

#endif
