#ifndef INCLUDE_MAIN_POINTEREVAL_H
#define INCLUDE_MAIN_POINTEREVAL_H

#include "types.h"

// 8-byte stamp (compared / copied as one unit)
struct PointerStamp {
    s64 m_0;
};

// result record filled by the two evaluators
struct PointerResult {
    u8 m_0;
    u8 m_1[7];
    PointerStamp m_8;
    s64 m_10;
    u8 m_18;
};

// scratch sample object (two layouts, one per input source)
struct PointerSampleA {
    u8 m_0[0x24];
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    s32 m_3c;
    s32 m_40;
    s32 m_44;
    s32 m_48;
    s32 m_4c;
    u8 m_50[0x14];
    s32 m_64;
};

struct PointerSampleB {
    u8 m_0[0x24];
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    s32 m_3c;
    s32 m_40;
    s32 m_44;
    s32 m_48;
    s32 m_4c;
    u8 m_50[0x18];
    s32 m_68;
};

extern "C" {
void sub_main_0040A64C(PointerSampleA *s);
bool sub_main_0040A16C(PointerSampleA *s, s32 a);
s32 sub_main_004E5250(PointerSampleA *s);
s32 sub_main_004E5290(PointerSampleA *s);
s32 sub_main_004B2840(PointerSampleA *s);
s32 sub_main_004B2870(PointerSampleA *s);
s32 sub_main_004E60E8(void *s, PointerStamp *t);
void sub_main_0040A868(PointerSampleA *s);

void sub_main_004188CC(PointerSampleB *s);
bool sub_main_00417EF0(PointerSampleB *s, s32 a);
s32 sub_main_004E6E80(PointerSampleB *s);
s32 sub_main_004E6EC0(PointerSampleB *s);
s32 sub_main_004E6E70(PointerSampleB *s);
s32 sub_main_004E6E78(PointerSampleB *s);
void sub_main_00418B20(PointerSampleB *s);

void sub_main_0040F3A0(PointerStamp *dst, PointerStamp *src);
PointerStamp sub_main_0040F174(void);
}

#endif
