#ifndef UNK_REC112_DLLFIELD_00003898_H
#define UNK_REC112_DLLFIELD_00003898_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 112-byte stack record a caller builds and hands to sub_DllField_00003898 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec112_DllField_00003898 {
    u8 m_0[4];
    s16 m_4;
    s16 m_6;
    s32 m_8[25];
    s32 m_6C;
};

#endif
