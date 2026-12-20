#ifndef UNK_REC24_004128C4_H
#define UNK_REC24_004128C4_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 24-byte stack record a caller builds and hands to sub_main_004128C4 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec24_004128C4 {
    u8 m_0[4];
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 *m_10;
    u32 *m_14;
};

#endif
