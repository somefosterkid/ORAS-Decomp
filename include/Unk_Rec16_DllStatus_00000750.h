#ifndef UNK_REC16_DLLSTATUS_00000750_H
#define UNK_REC16_DLLSTATUS_00000750_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 16-byte stack record a caller builds and hands to sub_DllStatus_00000750 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec16_DllStatus_00000750 {
    s32 m_0;
    s32 m_4;
    s8 m_8;
    u8 m_9;
    u16 m_A;
    s32 m_C;
};

#endif
