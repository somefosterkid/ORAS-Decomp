// a list of 0x1c-byte entries, each with a busy flag at its start (names are guesses)
#ifndef INCLUDE_UNK_SUB_MAIN_004C5BAC_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_004C5BAC_ARG0_H

#include "types.h"

struct Unk_sub_main_004C5BAC_Entry {
    u8 m_0;
    u8 pad_01[0x1b];
};

struct Unk_sub_main_004C5BAC_Arg0 {
    u32 m_0;
    Unk_sub_main_004C5BAC_Entry *m_4;
    u32 m_8;
    u32 m_c;    // entry count
};

#endif
