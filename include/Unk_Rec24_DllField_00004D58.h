#ifndef UNK_REC24_DLLFIELD_00004D58_H
#define UNK_REC24_DLLFIELD_00004D58_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 24-byte stack record a caller builds and hands to sub_DllField_00004D58 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec24_DllField_00004D58 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s8 m_14;
    s8 m_15;
    s8 m_16;
    u8 m_17;
};

#endif
