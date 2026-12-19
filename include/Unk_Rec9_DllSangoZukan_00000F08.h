#ifndef UNK_REC9_DLLSANGOZUKAN_00000F08_H
#define UNK_REC9_DLLSANGOZUKAN_00000F08_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 9-byte stack record a caller builds and hands to sub_DllSangoZukan_00000F08 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec9_DllSangoZukan_00000F08 {
    u32 m_0[2];
    u8 m_8;
};

#endif
