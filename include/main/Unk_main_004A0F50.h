#ifndef INCLUDE_MAIN_UNK_MAIN_004A0F50_H
#define INCLUDE_MAIN_UNK_MAIN_004A0F50_H

#include "types.h"
#include "main/Unk_main_DressUpPartTable.h"

// Types of sub_main_004A0F50 and its record queries; names are guesses.
struct Unk_004A0F50_Entry {
    s16 m_0;
    s16 m_2;
    s16 m_4;
};

struct Unk_004A0F50_Info {
    u8 m_0[0x10];
    const void* m_10;
    const Unk_004A0F50_Entry* m_14;
};

struct Unk_004A0F50 {
    u8 m_0[4];
    u8 m_4;
    u8 m_5[3];
    Unk_004A0F50_Info* m_8;
    u8 m_C[0x1420];
    s16 m_142C;
};

// Passed by value to sub_0049958C: all 16 words zero.
struct Unk_004A0F50_Params {
    s32 m_0, m_4, m_8, m_C, m_10, m_14, m_18, m_1C, m_20, m_24, m_28, m_2C, m_30, m_34, m_38, m_3C;
    Unk_004A0F50_Params()
        : m_0(0), m_4(0), m_8(0), m_C(0), m_10(0), m_14(0), m_18(0), m_1C(0), m_20(0), m_24(0), m_28(0), m_2C(0),
          m_30(0), m_34(0), m_38(0), m_3C(0) {}
};

// The longer view of the part table that sub_main_004A3160 reads (0x30 and 0x44 lie past Unk_main_DressUpPartTable's
// last known member).
struct Unk_004A3160_PartTable : Unk_main_DressUpPartTable {
    u8 unk_2C[0x4];
    s32 m_30;
    u8 unk_34[0x10];
    s32 m_44;
};

void sub_00498FA4(Unk_004A0F50_Info* info, s32 idx, s16* a, s16* b, s16* c, const u8** p1, const u8** p2);
void sub_0049958C(Unk_004A0F50_Info* info, s32 value, u32 zero, s16* id, s16* sub, Unk_004A0F50_Params params);
void sub_00499328(Unk_004A0F50_Info* info, s32 id, s16* count, const u8** list, s32* a, s32* b);

#endif
