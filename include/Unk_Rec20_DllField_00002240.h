#ifndef UNK_REC20_DLLFIELD_00002240_H
#define UNK_REC20_DLLFIELD_00002240_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 20-byte stack record a caller builds and hands to sub_DllField_00002240 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec20_DllField_00002240 {
    f32 m_0[4];
    f32 m_10;
};

#endif
