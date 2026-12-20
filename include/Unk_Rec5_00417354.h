#ifndef UNK_REC5_00417354_H
#define UNK_REC5_00417354_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 5-byte stack record a caller builds and hands to sub_main_00417354 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec5_00417354 {
    u8 m_0[4];
    char m_4;
};

#endif
