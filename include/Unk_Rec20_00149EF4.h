#ifndef UNK_REC20_00149EF4_H
#define UNK_REC20_00149EF4_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 20-byte stack record a caller builds and hands to sub_main_00149EF4 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec20_00149EF4 {
    s32 m_0;
    s32 m_4;
    u16 m_8;
    s16 m_A;
    u16 m_C;
    s16 m_E;
    s32 m_10;
};

#endif
