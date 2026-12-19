#ifndef UNK_REC60_003016E0_H
#define UNK_REC60_003016E0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 60-byte stack record a caller builds and hands to sub_main_003016E0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec60_003016E0 {
    s32 m_0;
    s8 m_4;
    s8 m_5;
    u16 m_6;
    u8 *m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2C;
    s32 m_30;
    s32 m_34;
    u16 m_38;
    s8 m_3A;
    u8 m_3B;
};

#endif
