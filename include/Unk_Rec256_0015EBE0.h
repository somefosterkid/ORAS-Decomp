#ifndef UNK_REC256_0015EBE0_H
#define UNK_REC256_0015EBE0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 256-byte stack record a caller builds and hands to sub_main_0015EBE0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec256_0015EBE0 {
    u8 m_0[113];
    u8 m_71[143];
};

#endif
