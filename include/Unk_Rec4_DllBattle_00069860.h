#ifndef UNK_REC4_DLLBATTLE_00069860_H
#define UNK_REC4_DLLBATTLE_00069860_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 4-byte stack record a caller builds and hands to sub_DllBattle_00069860 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec4_DllBattle_00069860 {
    u16 m_0;
    u16 m_2;
};

#endif
