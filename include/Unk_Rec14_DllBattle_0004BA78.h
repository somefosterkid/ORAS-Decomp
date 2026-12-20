#ifndef UNK_REC14_DLLBATTLE_0004BA78_H
#define UNK_REC14_DLLBATTLE_0004BA78_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 14-byte stack record a caller builds and hands to sub_DllBattle_0004BA78 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec14_DllBattle_0004BA78 {
    s32 m_0[3];
    u8 m_C;
    u8 m_D;
};

#endif
