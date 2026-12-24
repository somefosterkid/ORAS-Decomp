#ifndef UNK_MAIN_FLOATCLOUD_0048B8C0_H
#define UNK_MAIN_FLOATCLOUD_0048B8C0_H
#include "types.h"
// Guessed layout from 0x0048B8C0: four floating items, each set up from a 0x20-byte parameter record.
struct Unk_main_FloatParam_0048B8C0 {
    u32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    f32 m_10;
    u32 m_14;
    f32 m_18;
    u8 m_1c;
    u8 m_1d;
    u8 m_1e[2];
};
struct Unk_main_FloatItem_0048B8C0 {
    u32 m_0;
    u32 m_4;
    f32 m_8;
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    u32 m_1c;
    u32 m_20;
};
struct Unk_main_FloatCloud_0048B8C0 {
    u8 m_0[8];
    Unk_main_FloatItem_0048B8C0 m_8[4];
    u8 m_98[0xdc - 0x98];
    Unk_main_FloatParam_0048B8C0 *m_dc;
};
#endif
