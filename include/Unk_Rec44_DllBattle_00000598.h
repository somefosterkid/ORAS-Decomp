#ifndef UNK_REC44_DLLBATTLE_00000598_H
#define UNK_REC44_DLLBATTLE_00000598_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 44-byte stack record a caller builds and hands to sub_DllBattle_00000598 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec44_DllBattle_00000598 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    f32 m_20;
    s32 m_24;
    s32 m_28;
};

#endif
