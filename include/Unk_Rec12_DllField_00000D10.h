#ifndef UNK_REC12_DLLFIELD_00000D10_H
#define UNK_REC12_DLLFIELD_00000D10_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 12-byte stack record a caller builds and hands to sub_DllField_00000D10 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec12_DllField_00000D10 {
    u32 m_0[2];
    u32 m_8;
};

#endif
