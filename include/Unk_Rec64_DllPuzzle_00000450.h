#ifndef UNK_REC64_DLLPUZZLE_00000450_H
#define UNK_REC64_DLLPUZZLE_00000450_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 64-byte stack record a caller builds and hands to sub_DllPuzzle_00000450 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec64_DllPuzzle_00000450 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2C;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    u16 m_3C;
    u16 m_3E;
};

#endif
