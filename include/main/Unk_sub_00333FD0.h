#ifndef INCLUDE_MAIN_UNK_SUB_00333FD0_H
#define INCLUDE_MAIN_UNK_SUB_00333FD0_H
#include "types.h"
// Parameter update of the sound voice at 0x00333FD0 (offsets are the game's, names are guesses).
struct Unk_sub_00333FD0_Pair {
    u32 m_0;
    u32 m_4;
};
struct Unk_sub_00333FD0_Channel {
    u8 m_0[0xAC];
    Unk_sub_00333FD0_Pair m_ac;
    Unk_sub_00333FD0_Pair m_b4;
    u8 m_bc[0x7C];
    f32 m_138;
    f32 m_13c;
    f32 m_140;
    f32 m_144;
    f32 m_148;
    f32 m_14c;
    f32 m_150;
    f32 m_154;
    f32 m_158;
    u8 m_15c[0x30];
    u8 m_18c;
    u8 m_18d;
};
struct Unk_sub_00333FD0_Voice {
    u8 m_0[0x14];
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    s8 m_2c;
    u8 m_2d[3];
    f32 m_30;
    u8 m_34;
    u8 m_35;
    u8 m_36[0x2A];
    f32 m_60;
    u8 m_64[0x14];
    Unk_sub_00333FD0_Pair m_78;
    Unk_sub_00333FD0_Pair m_80;
    f32 m_88;
    u8 m_8c[5];
    u8 m_91;
    u8 m_92;
    u8 m_93;
    u8 m_94;
    u8 m_95;
    u8 m_96;
    u8 m_97;
    u8 m_98;
    u8 m_99[3];
    Unk_sub_00333FD0_Channel *m_9c;
};
#endif
