#ifndef UNK_REC60_DLLUSSECRETBASE_000004D0_H
#define UNK_REC60_DLLUSSECRETBASE_000004D0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 60-byte stack record a caller builds and hands to sub_DllUSSecretBase_000004D0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec60_DllUSSecretBase_000004D0 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    f32 m_1C;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    u32 m_2C;
    u32 m_30;
    u32 m_34;
    u32 m_38;
};

#endif
