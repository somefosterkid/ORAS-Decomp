#ifndef UNK_REC6_DLLBATTLE_0004FA00_H
#define UNK_REC6_DLLBATTLE_0004FA00_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 6-byte stack record a caller builds and hands to sub_DllBattle_0004FA00 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec6_DllBattle_0004FA00 {
    u8 m_0[5];
    u8 m_5;
};

#endif
