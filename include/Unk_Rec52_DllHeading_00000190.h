#ifndef UNK_REC52_DLLHEADING_00000190_H
#define UNK_REC52_DLLHEADING_00000190_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 52-byte stack record a caller builds and hands to sub_DllHeading_00000190 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec52_DllHeading_00000190 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    s32 m_20;
    s16 m_24;
    s16 m_26;
    s8 m_28;
    u8 m_29;
    u16 m_2A;
    u16 m_2C;
    u8 m_2E;
    s8 m_2F;
    s8 m_30;
    u8 m_31;
    u16 m_32;
};

#endif
