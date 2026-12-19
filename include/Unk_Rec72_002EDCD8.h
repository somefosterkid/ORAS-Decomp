#ifndef UNK_REC72_002EDCD8_H
#define UNK_REC72_002EDCD8_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 72-byte stack record a caller builds and hands to sub_main_002EDCD8 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec72_002EDCD8 {
    s32 m_0[15];
    u32 m_3C;
    u32 m_40;
    u32 m_44;
};

#endif
