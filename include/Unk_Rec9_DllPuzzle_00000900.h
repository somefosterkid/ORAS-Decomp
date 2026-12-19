#ifndef UNK_REC9_DLLPUZZLE_00000900_H
#define UNK_REC9_DLLPUZZLE_00000900_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 9-byte stack record a caller builds and hands to sub_DllPuzzle_00000900 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec9_DllPuzzle_00000900 {
    u32 m_0[2];
    u8 m_8;
};

#endif
