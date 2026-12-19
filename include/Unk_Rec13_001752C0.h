#ifndef UNK_REC13_001752C0_H
#define UNK_REC13_001752C0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 13-byte stack record a caller builds and hands to sub_main_001752C0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec13_001752C0 {
    u8 m_0[12];
    char m_C;
};

#endif
