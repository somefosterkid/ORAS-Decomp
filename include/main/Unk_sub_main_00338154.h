#ifndef INCLUDE_UNK_SUB_MAIN_00338154_H
#define INCLUDE_UNK_SUB_MAIN_00338154_H
#include "types.h"
#include "MathTypes.h"

struct Unk_sub_main_00338154_Table {
    u8 pad_0[9];
    u8 m_9;
    u8 pad_A[6];
    const u32 *m_10;
    u8 pad_14[4];
    const u32 *m_18;
    u32 m_1c;
};

struct Unk_sub_main_00338154_Arg0 {
    u32 m_0;
    u32 m_4;
    u8 pad_8[0x10];
    u8 m_18[8];
    u8 m_20;
    u8 pad_21[0x23];
    Unk_sub_main_00338154_Table *m_44;
    u8 pad_48[1];
    u8 m_49;
};

// A run of commands whose length word is still open.
struct Unk_sub_main_00338154_OpenRun {
    u32 *m_start;
    u32 *m_length;
};

struct Unk_sub_main_00338154_Arg2 {
    u8 pad_0[0x684];
    u32 *m_684;
    Unk_sub_main_00338154_OpenRun m_688;
};

// sixteen uniform words (the first apart from the other fifteen) and one pad word
struct Unk_sub_main_00338154_Uniform {
    u32 m_0;
    Mtx44 m_4;
};

struct Unk_sub_main_00338154_Half {
    f32 m[8];
};

struct Unk_sub_main_00338154_Halves {
    u32 m_0;
    Unk_sub_main_00338154_Half m_4[2];
};
#endif
