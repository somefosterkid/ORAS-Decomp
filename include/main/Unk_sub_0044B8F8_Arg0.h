// argument layout of sub_main_0044B8F8 (g6t8248): the record ring at +0xC, its read cursor pair at +0x10/+0x14 and count at +0x18
#ifndef INCLUDE_MAIN_UNK_SUB_0044B8F8_ARG0_H
#define INCLUDE_MAIN_UNK_SUB_0044B8F8_ARG0_H

#include "types.h"

// one 0x1C-byte record: its first word is the key compared with the argument
struct Unk_sub_0044B8F8_Rec {
    s32 m_00;
    u8 pad_04[0x18];
};

struct Unk_sub_0044B8F8_Arg0 {
    u8 pad_00[0xC];
    Unk_sub_0044B8F8_Rec *m_0c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
};

#endif
