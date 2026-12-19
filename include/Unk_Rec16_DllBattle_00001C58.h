#ifndef UNK_REC16_DLLBATTLE_00001C58_H
#define UNK_REC16_DLLBATTLE_00001C58_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 16-byte stack record a caller builds and hands to sub_DllBattle_00001C58 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec16_DllBattle_00001C58 {
    u32 m_0[3];
    u32 m_C;
};

#endif
