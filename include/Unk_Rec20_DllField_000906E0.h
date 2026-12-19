#ifndef UNK_REC20_DLLFIELD_000906E0_H
#define UNK_REC20_DLLFIELD_000906E0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 20-byte stack record a caller builds and hands to sub_DllField_000906E0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec20_DllField_000906E0 {
    u32 m_0[4];
    u32 m_10;
};

#endif
