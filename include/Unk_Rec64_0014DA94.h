#ifndef UNK_REC64_0014DA94_H
#define UNK_REC64_0014DA94_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 64-byte stack record a caller builds and hands to sub_main_0014DA94 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec64_0014DA94 {
    s32 m_0;
    s8 m_4;
    u8 m_5;
    u16 m_6;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    f32 m_2C;
    f32 m_30;
    f32 m_34;
    f32 m_38;
    f32 m_3C;
};

#endif
