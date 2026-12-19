#ifndef UNK_REC16_004BF2D8_H
#define UNK_REC16_004BF2D8_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 16-byte stack record a caller builds and hands to sub_main_004BF2D8 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec16_004BF2D8 {
    u8 m_0[4];
    u32 m_4;
    u32 m_8;
    u8 m_C;
    u8 m_D;
    u8 m_E;
    u8 m_F;
};

#endif
