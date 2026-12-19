#ifndef UNK_REC12_DLLBATTLE_000616C4_H
#define UNK_REC12_DLLBATTLE_000616C4_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 12-byte stack record a caller builds and hands to sub_DllBattle_000616C4 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec12_DllBattle_000616C4 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

#endif
