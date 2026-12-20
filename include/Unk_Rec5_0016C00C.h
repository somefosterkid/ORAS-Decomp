#ifndef UNK_REC5_0016C00C_H
#define UNK_REC5_0016C00C_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 5-byte stack record a caller builds and hands to sub_main_0016C00C by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec5_0016C00C {
    u32 m_0;
    u8 m_4;
};

#endif
