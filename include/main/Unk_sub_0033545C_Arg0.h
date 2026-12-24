#ifndef INCLUDE_MAIN_UNK_SUB_0033545C_ARG0_H
#define INCLUDE_MAIN_UNK_SUB_0033545C_ARG0_H
#include "types.h"
#include "StreamTask.h"
// Fields used by sub_main_0033545C. Names are guesses.
struct Unk_sub_0033545C_Slot {
    s32 m_id;
    s32 m_handle;
};
// constructed in place by code.bin:0017AC00
struct Unk_sub_0033545C_Entry {
    s32 m_0;
    s32 m_4;
};
struct Unk_sub_0033545C_Arg0 {
    u8 pad_0[0x1c];
    u32 m_1c;
    StreamNode *m_20;
    u8 pad_24[4];
    s32 m_28;
    s32 m_2c;
    Unk_sub_0033545C_Slot m_30[4];
    s32 m_50;
    s32 m_54[4];
    s32 m_64[4];
    u8 m_74[4];
    StreamTarget *m_78;
    u8 m_7c;
};
#endif
