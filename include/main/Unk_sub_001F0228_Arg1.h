#ifndef INCLUDE_MAIN_UNK_SUB_001F0228_ARG1_H
#define INCLUDE_MAIN_UNK_SUB_001F0228_ARG1_H

#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "main/Unk_sub_001F0228_Arg0.h"
#include "types.h"

struct Unk_sub_001F0228_Arg1 {
    s64 m_0;
    s32 m_8;     // flag: 0 returns at once
    s32 m_c;
    s32 m_10;
    s32 m_14;    // read as a word, stored as a byte
    u16 m_18;
    u8 m_1a;
    u8 m_1b;     // source of the two nibble expressions
    u8 m_1c;
    u8 m_1d;
    u16 m_1e;
    u16 m_20;
    u16 m_22;
    u16 m_24;
    s32 m_28;
    u16 m_2c;
    u16 m_2e;
    u16 m_30[33];   // m_30 is the text (0x30); the loop reads its elements from index 13 (byte 0x4a)
};

#endif
