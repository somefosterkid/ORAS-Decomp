#ifndef UNK_REC16_DLLTOWNMAP_000006F0_H
#define UNK_REC16_DLLTOWNMAP_000006F0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 16-byte stack record a caller builds and hands to sub_DllTownmap_000006F0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec16_DllTownmap_000006F0 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    s32 m_10;  // +0x10, the amount left over (0 when the first value is below the second)
};

#endif
