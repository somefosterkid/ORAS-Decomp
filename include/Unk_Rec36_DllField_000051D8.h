#ifndef UNK_REC36_DLLFIELD_000051D8_H
#define UNK_REC36_DLLFIELD_000051D8_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 36-byte stack record a caller builds and hands to sub_DllField_000051D8 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec36_DllField_000051D8 {
    s32 m_0;
    u32 m_4;
    s32 m_8;
    u32 m_C;
    u32 m_10;
    s32 m_14;
    s32 m_18;
    s32 *m_1C;
    u32 m_20;
};

#endif
