#ifndef UNK_REC24_DLLBAG_00000248_H
#define UNK_REC24_DLLBAG_00000248_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 24-byte stack record a caller builds and hands to sub_DllBag_00000248 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec24_DllBag_00000248 {
    u32 m_0[5];
    s32 *m_14;
};

#endif
