#ifndef UNK_REC52_00164584_H
#define UNK_REC52_00164584_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 52-byte stack record a caller builds and hands to sub_main_00164584 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec52_00164584 {
    f32 m_0[2];
    u32 m_8[11];
};

#endif
