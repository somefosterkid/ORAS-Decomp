#ifndef UNK_REC6_DLLSANGOZUKAN_000153D4_H
#define UNK_REC6_DLLSANGOZUKAN_000153D4_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 6-byte stack record a caller builds and hands to sub_DllSangoZukan_000153D4 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec6_DllSangoZukan_000153D4 {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
};

#endif
