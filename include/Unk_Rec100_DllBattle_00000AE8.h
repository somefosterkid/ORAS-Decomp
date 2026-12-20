#ifndef UNK_REC100_DLLBATTLE_00000AE8_H
#define UNK_REC100_DLLBATTLE_00000AE8_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 100-byte stack record a caller builds and hands to sub_DllBattle_00000AE8 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec100_DllBattle_00000AE8 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
    s32 m_20[4];
    s32 m_30[12];
    s32 *m_60;
};

#endif
