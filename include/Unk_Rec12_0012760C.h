#ifndef UNK_REC12_0012760C_H
#define UNK_REC12_0012760C_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 12-byte stack record a caller builds and hands to sub_main_0012760C by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec12_0012760C {
    s32 m_0;
    s8 m_4;
    u8 m_5;
    u16 m_6;
    s32 m_8;
};

#endif
