#ifndef UNK_REC9_DLLBATTLE_0004DB4C_H
#define UNK_REC9_DLLBATTLE_0004DB4C_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 9-byte stack record a caller builds and hands to sub_DllBattle_0004DB4C by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec9_DllBattle_0004DB4C {
    s32 m_0;
    u32 m_4;
    s8 m_8;
};

#endif
