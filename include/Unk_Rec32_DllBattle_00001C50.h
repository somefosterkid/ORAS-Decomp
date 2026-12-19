#ifndef UNK_REC32_DLLBATTLE_00001C50_H
#define UNK_REC32_DLLBATTLE_00001C50_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 32-byte stack record a caller builds and hands to sub_DllBattle_00001C50 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec32_DllBattle_00001C50 {
    u32 m_0[5];
    u32 m_14;
    u32 m_18;
    u32 m_1C;
};

#endif
