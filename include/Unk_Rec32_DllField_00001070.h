#ifndef UNK_REC32_DLLFIELD_00001070_H
#define UNK_REC32_DLLFIELD_00001070_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 32-byte stack record a caller builds and hands to sub_DllField_00001070 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec32_DllField_00001070 {
    s32 m_0;
    s32 *m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    u8 m_18;
    u8 m_19;
    u16 m_1A;
    s32 m_1C;
};

#endif
