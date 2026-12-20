#ifndef UNK_REC56_DLLFIELD_00002390_H
#define UNK_REC56_DLLFIELD_00002390_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 56-byte stack record a caller builds and hands to sub_DllField_00002390 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec56_DllField_00002390 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    u16 m_18;
    u8 m_1A;
    u8 m_1B;
    s16 m_1C;
    u16 m_1E;
    s16 m_20;
    s8 m_22;
    s8 m_23;
    s32 m_24;
    s32 m_28;
    s32 m_2C;
    u32 m_30;
    s8 m_34;
    u8 m_35;
    u16 m_36;
};

#endif
