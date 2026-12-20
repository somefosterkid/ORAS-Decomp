#ifndef UNK_REC38_00145334_H
#define UNK_REC38_00145334_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 38-byte stack record a caller builds and hands to sub_00145334 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec38_00145334 {
    u8 m_0[4];
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    f32 m_1C;
    f32 m_20;
    u8 m_24;
    u8 m_25;
};

#endif
