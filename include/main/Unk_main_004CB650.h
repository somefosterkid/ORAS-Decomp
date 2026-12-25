#ifndef INCLUDE_MAIN_UNK_MAIN_004CB650_H
#define INCLUDE_MAIN_UNK_MAIN_004CB650_H
#include "types.h"

// What SkeletalModel's m_220 slot 7 returns, as sub_main_004CB650 reads it (names are ours): 0x30-byte elements.
struct Unk_Elem30_004CB650 {
    u8 unk_0[0x30];
};
struct Unk_ElemRange_004CB650 {
    u8 unk_0[4];
    Unk_Elem30_004CB650 *m_Begin;  // +0x4
    Unk_Elem30_004CB650 *m_End;    // +0x8
    s32 Size() const { return m_End - m_Begin; }
};
#endif
