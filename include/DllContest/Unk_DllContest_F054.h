#pragma once
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
struct Unk_ContestFx;

// The DllContest screen object set up at DllContest:0x0000F054; the class name is not known, only the offsets are the game's.
struct Unk_DllContest_F054_Group {
    s32 m_0;
    s32 m_4;
    s32 m_8[17];
    f32 m_4c;
    s32 m_50;
    s32 m_54;
    s32 m_58;
    s32 m_5c;
    s32 m_60;
};

struct Unk_DllContest_F054_Flags {
    u8 unk_0[0xA1];
    u8 m_a1;
};

struct Unk_DllContest_F054_Data {
    u8 unk_0[0x40];
    Unk_DllContest_F054_Flags* m_40;
};

struct Unk_DllContest_F054 {
    u32 m_0;
    Unk_DllContestVtable_000150D0_Poly* m_4;
    u32 m_8;
    Unk_DllContest_F054_Data* m_c;
    u32 m_10;
    Unk_ContestFx* m_14;
    Unk_ContestFx* m_18;
    Unk_ContestFx* m_1c;
    u8 unk_20[0x10];
    void* m_30;
    u32 m_34;
    f32 m_38;
    Unk_DllContest_F054_Group m_3c[4];
    s32 m_1cc[5];
    s32 m_1e0[11];
    s32 m_20c[8];
    s32 m_22c;
    s32 m_230;
    s32 m_234[5];
    s32 m_248;
    u8 unk_24c[0x6C];
    s32 m_2b8[4];
    u32 m_2c8;
    s32 m_2cc;
    s32 m_2d0;
};
