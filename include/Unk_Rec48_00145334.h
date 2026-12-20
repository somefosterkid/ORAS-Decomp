#ifndef UNK_REC48_00145334_H
#define UNK_REC48_00145334_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 48-byte stack record a caller builds and hands to sub_00145334 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec48_00145334 {
    u8 m_0[44];
    f32 m_2C;
};

#endif
