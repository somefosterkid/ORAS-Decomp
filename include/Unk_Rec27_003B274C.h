#ifndef UNK_REC27_003B274C_H
#define UNK_REC27_003B274C_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 27-byte stack record a caller builds and hands to sub_main_003B274C by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec27_003B274C {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    u16 m_18;
    s8 m_1A;
};

#endif
