#ifndef UNK_REC7_004C0348_H
#define UNK_REC7_004C0348_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 7-byte stack record a caller builds and hands to sub_main_004C0348 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec7_004C0348 {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    s16 m_5;
};

#endif
