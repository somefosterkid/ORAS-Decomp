#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_004BA090_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_004BA090_H
#include "types.h"
// Guessed names; only the offsets are the game's.
struct Unk_004BA090_Light {
    u8 m_index;
    u8 m_1[0xf];
    f32 m_10;
    u32 m_14;
    u8 m_18[0xc];
    u32 m_24;
    u32 m_28;
};
struct Unk_004BA090_LightSet {
    u32 m_0;
    Unk_004BA090_Light m_4[8];
    u8 m_164[8];
    u8 m_16c[0x10c];
};
struct Unk_004BA090_LightTable {
    u32 m_0;
    Unk_004BA090_LightSet m_4[1];
};
struct Unk_004BA090_Fog {
    u32 m_0;
};
struct Unk_004BA090_Scene {
    Unk_004BA090_LightTable *m_0;
    u8 m_4[0x4c];
    Unk_004BA090_Fog m_50;
};
struct Unk_004BA090_Res {
    u8 m_0[0xc4];
    f32 m_c4;
    const u32 *m_c8;
    u32 m_cc;
};
struct Unk_004BA090_Model {
    Unk_004BA090_Res *m_0;
    u8 m_4[0xc];
    const u32 *m_10;
    u32 m_14;
};
struct Unk_004BA090_Material {
    u16 m_flags;
    u8 m_2[0xa];
    const u32 *m_c;
    u32 m_10;
    u8 m_14[0xc];
    u16 m_20;
    u8 m_22[0x11a];
    const u32 *m_13c;
    u32 m_140;
    const u32 *m_144;
    u32 m_148;
    const u32 *m_14c;
    u32 m_150;
};
#endif
