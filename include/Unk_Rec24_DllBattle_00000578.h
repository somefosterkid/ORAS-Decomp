#ifndef UNK_REC24_DLLBATTLE_00000578_H
#define UNK_REC24_DLLBATTLE_00000578_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 24-byte stack record a caller builds and hands to sub_DllBattle_00000578 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec24_DllBattle_00000578 {
    s32 m_0;
    f32 m_4;
    s32 m_8[4];
};

#endif
