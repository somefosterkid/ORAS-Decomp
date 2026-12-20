#ifndef UNK_REC17_00134AD8_H
#define UNK_REC17_00134AD8_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 17-byte stack record a caller builds and hands to sub_main_00134AD8 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec17_00134AD8 {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_A;
    u16 m_C;
    u16 m_E;
    u8 m_10;
};

#endif
