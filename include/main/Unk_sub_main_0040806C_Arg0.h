// per-function layout for 0x0040806C: fields at the offsets the code touches, pads between
#ifndef INCLUDE_UNK_SUB_MAIN_0040806C_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_0040806C_ARG0_H
#include "types.h"
struct Unk_0040806C_World {
    u8 pad_0[0x3F10];
    u8 m_3F10;
    u8 pad_3F11[0x14818 - 0x3F11];
    u8 m_14818;
    u8 pad_14819[0x14F68 - 0x14819];
    u8 m_14F68;
    u8 pad_14F69[0x1FDE0 - 0x14F69];
    u8 m_1FDE0;
};
struct Unk_0040806C_Count {
    u8 pad_0[4];
    u16 m_4;
};
struct Unk_sub_main_0040806C_Arg0 {
    u8 pad_0[0x10C];
    u8 *m_10C;
    u8 *m_110;
    Unk_0040806C_World **m_114;
    u8 pad_118[4];
    u8 *m_11C;
    u8 *m_120;
    Unk_0040806C_Count *m_124;
    u8 pad_128[0x10];
    u8 m_138;
    u8 pad_139[3];
    s32 m_13C;
};
#endif
