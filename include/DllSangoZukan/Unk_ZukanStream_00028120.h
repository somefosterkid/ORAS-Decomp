#ifndef INCLUDE_DLLSANGOZUKAN_UNK_ZUKANSTREAM_00028120_H
#define INCLUDE_DLLSANGOZUKAN_UNK_ZUKANSTREAM_00028120_H

#include "types.h"

struct Unk_ZukanArc_00028120;

struct Unk_ZukanArcOwner_00028120 {
    u8 m_00[0x14];
    Unk_ZukanArc_00028120 *m_14;
};

struct Unk_ZukanArcHolder_00028120 {
    u8 m_00[0x10];
    Unk_ZukanArcOwner_00028120 *m_10;
};

struct Unk_ZukanKey_00028120 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
};

struct Unk_ZukanSlot_00028120 {
    Unk_ZukanKey_00028120 m_00;
    u8 m_10;
    u8 m_11;
    void *m_14;
    u32 m_18;
    u32 m_1c;
};

struct Unk_ZukanNode_00028120 {
    Unk_ZukanKey_00028120 m_00;
    Unk_ZukanNode_00028120 *m_10;
    Unk_ZukanNode_00028120 *m_14;
};

struct Unk_ZukanList_00028120 {
    u32 m_00;
    Unk_ZukanNode_00028120 *m_04;
    Unk_ZukanNode_00028120 *m_08;
    s32 m_0c;
};

struct Unk_ZukanStream_00028120 {
    u8 m_00[8];
    void *m_08;
    void *m_0c;
    s32 m_10;
    Unk_ZukanArcHolder_00028120 *m_14;
    s32 m_18;
    Unk_ZukanSlot_00028120 *m_1c;
    Unk_ZukanList_00028120 *m_20;
};

#endif
