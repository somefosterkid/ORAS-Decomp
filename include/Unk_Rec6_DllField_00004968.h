#ifndef UNK_REC6_DLLFIELD_00004968_H
#define UNK_REC6_DLLFIELD_00004968_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 6-byte stack record a caller builds and hands to sub_DllField_00004968 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec6_DllField_00004968 {
    u16 m_0;
    f32 m_2;
};

#endif
