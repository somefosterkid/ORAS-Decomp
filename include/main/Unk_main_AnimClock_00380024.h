// An animation clock and the resource that gives its length (code.bin 0x00380024).
#ifndef MAIN_UNK_MAIN_ANIMCLOCK_00380024_H
#define MAIN_UNK_MAIN_ANIMCLOCK_00380024_H
#include "types.h"

struct Unk_main_AnimClockRes {
    u32 m_0;
    u8 m_4;   // bit 0: loops
    u8 m_5[3];
    f32 m_8;  // length in frames
};
struct Unk_main_AnimClockData {
    u8 m_0[0xc];
    Unk_main_AnimClockRes *m_c;
};
struct Unk_main_AnimClock_00380024 {
    u8 m_0[0x1c];
    Unk_main_AnimClockData *m_1c;
    u8 m_20[8];
    f32 m_28;
    f32 m_2c;
    f32 m_30;
    f32 m_34;
    f32 m_38;
};
#endif
