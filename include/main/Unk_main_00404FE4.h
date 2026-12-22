#ifndef INCLUDE_UNK_MAIN_00404FE4_H
#define INCLUDE_UNK_MAIN_00404FE4_H

#include "types.h"

// Setup record of sub_main_00404FE4 and its two tables; offsets from the code.
struct Unk_main_00404FE4_Entry {  // 0x64 bytes
    s32 m_00;
    s32 unk_04;
    s32 m_08;
    s32 m_0c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    s32 m_3c;
    s32 unk_40[8];
    s32 m_60;
};

struct Unk_main_00404FE4_Pair {
    s32 m_0;
    s32 unk_4;
};

struct Unk_main_00404FE4_Setup {
    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 *m_28;
    s32 m_2c;
    s32 m_entryCount;                    // +0x30
    Unk_main_00404FE4_Entry *m_entries;  // +0x34
    s32 m_pairCount;                     // +0x38
    Unk_main_00404FE4_Pair *m_pairs;     // +0x3c
    s32 m_40;
    u8 m_44;

    Unk_main_00404FE4_Setup()
        : m_00(0x100), m_04(8), m_08(8), m_0c(8), m_10(4), m_14(0x100), m_18(8), m_1c(8), m_20(8), m_24(8), m_28(0),
          m_2c(0), m_entryCount(1), m_entries(0), m_pairCount(2), m_pairs(0), m_40(0x80), m_44(1) {}
};

#endif
