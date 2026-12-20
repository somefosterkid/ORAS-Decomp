#ifndef UNK_REC53_DLLPUZZLE_000002D0_H
#define UNK_REC53_DLLPUZZLE_000002D0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 53-byte stack record a caller builds and hands to sub_DllPuzzle_000002D0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec53_DllPuzzle_000002D0 {
    u32 m_0[13];
    u8 m_34;
};

#endif
