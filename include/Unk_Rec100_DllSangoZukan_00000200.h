#ifndef UNK_REC100_DLLSANGOZUKAN_00000200_H
#define UNK_REC100_DLLSANGOZUKAN_00000200_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 100-byte stack record a caller builds and hands to sub_DllSangoZukan_00000200 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec100_DllSangoZukan_00000200 {
    u8 m_0[96];
    u32 m_60;
};

#endif
