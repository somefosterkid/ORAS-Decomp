#ifndef UNK_REC4_004D0ED0_H
#define UNK_REC4_004D0ED0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 4-byte stack record a caller builds and hands to sub_main_004D0ED0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec4_004D0ED0 {
    u8 m_0[2];
    u16 m_2;
    u16 m_4;  // read back by sub_main_004D0DF4 after the call
};

#endif
