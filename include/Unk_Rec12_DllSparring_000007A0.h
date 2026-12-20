#ifndef UNK_REC12_DLLSPARRING_000007A0_H
#define UNK_REC12_DLLSPARRING_000007A0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 12-byte stack record a caller builds and hands to sub_DllSparring_000007A0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec12_DllSparring_000007A0 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
};

#endif
