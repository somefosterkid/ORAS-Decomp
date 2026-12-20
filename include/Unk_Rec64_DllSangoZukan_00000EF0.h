#ifndef UNK_REC64_DLLSANGOZUKAN_00000EF0_H
#define UNK_REC64_DLLSANGOZUKAN_00000EF0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 64-byte stack record a caller builds and hands to sub_DllSangoZukan_00000EF0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec64_DllSangoZukan_00000EF0 {
    u32 m_0[13];
    u8 *m_34;
    u32 m_38;
    u32 m_3C;
};

#endif
