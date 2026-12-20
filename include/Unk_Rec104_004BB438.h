#ifndef UNK_REC104_004BB438_H
#define UNK_REC104_004BB438_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 104-byte stack record a caller builds and hands to sub_main_004BB438 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec104_004BB438 {
    s32 m_0;
    u32 m_4;
    s32 m_8;
    u32 m_C[23];
};

#endif
