#ifndef UNK_REC52_DLLSANGOZUKAN_00000F00_H
#define UNK_REC52_DLLSANGOZUKAN_00000F00_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 52-byte stack record a caller builds and hands to sub_DllSangoZukan_00000F00 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec52_DllSangoZukan_00000F00 {
    u8 m_0[4];
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1C;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2C;
    u32 m_30;
};

#endif
