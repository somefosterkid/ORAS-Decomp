#ifndef UNK_REC36_DLLFIELD_000056A0_H
#define UNK_REC36_DLLFIELD_000056A0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 36-byte stack record a caller builds and hands to sub_DllField_000056A0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec36_DllField_000056A0 {
    u32 m_0[8];
    u16 m_20;
    u16 m_22;
};

#endif
