#ifndef INCLUDE_UNK_SUB_MAIN_004BA9F8_H
#define INCLUDE_UNK_SUB_MAIN_004BA9F8_H
#include "types.h"
// The classes and field names are guesses: only the offsets are the game's.
struct Unk_4BA9F8_Res {
    u8 pad_0[6];
    u8 m_6;
    u8 pad_7[0x9D];
    u8 m_A4;
    u8 m_A5;
    u8 m_A6;
    u8 m_A7;
    u8 pad_A8[0x1C];
    f32 m_C4;
    const u32 *m_C8;
    u32 m_CC;
};
struct Unk_4BA9F8_Obj {
    Unk_4BA9F8_Res *m_0;
    u8 pad_4[0xC];
    const u32 *m_10;
    u32 m_14;
};
struct Unk_4BA9F8_Light {
    u8 m_0;
    u8 pad_1[0xF];
    u32 m_10;
    u32 m_14;
    u8 pad_18[0xC];
    u32 m_24;
    u32 m_28;
};
struct Unk_4BA9F8_Rec {
    u32 unk_0;
    Unk_4BA9F8_Light m_4[8];
    u8 m_164[8];
    u8 pad_16C[0x18];
    u8 m_184;
    u8 m_185;
    u8 pad_186;
    u8 m_187;
    u8 m_188;
    u8 pad_189[4];
    u8 m_18D;
    u8 m_18E;
    u8 m_18F;
    u8 m_190;
    u8 m_191;
    u8 pad_192[0xE2];
};
struct Unk_4BA9F8_Slot {
    u32 unk_0;
    Unk_4BA9F8_Rec m_4;
};
struct Unk_4BA9F8_Fog {
    u8 unk_0[4];
};
struct Unk_4BA9F8_Work {
    Unk_4BA9F8_Slot *m_0;
    u8 pad_4[0x4C];
    Unk_4BA9F8_Fog m_50;
};
struct Unk_4BA9F8_State {
    u16 m_0;
    u8 pad_2[0xA];
    const u32 *m_C;
    s32 m_10;
    u32 *m_14[2];
    u32 m_1C;
    u16 m_20;
    u8 pad_22[0x11A];
    const u32 *m_13C;
    u32 m_140;
    const u32 *m_144;
    u32 m_148;
    const u32 *m_14C;
    u32 m_150;
};
#endif
