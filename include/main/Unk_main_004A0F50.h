#ifndef INCLUDE_MAIN_UNK_MAIN_004A0F50_H
#define INCLUDE_MAIN_UNK_MAIN_004A0F50_H

#include "types.h"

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

struct Unk_004A0F50_Rec {
    s32 m_0;
    const u8* m_4;
    const u8* m_8;
    s32 m_C[9];
};

void sub_00498DA0(Unk_004A0F50_Info* info, s32 idx, s32* a, s32* b, s32* c, const u8** p1, const u8** p2);
void sub_0049958C(Unk_004A0F50_Info* info, s32 value, u32 zero, s16* id, s16* sub, u32 zero2);
void sub_00499328(Unk_004A0F50_Info* info, s32 id, s32* count, s32* list, s32* a, Unk_004A0F50_Rec* b);

#endif
