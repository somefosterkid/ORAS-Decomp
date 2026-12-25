#ifndef UNK_REC68_DLLBATTLE_0006F9A0_H
#define UNK_REC68_DLLBATTLE_0006F9A0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 68-byte stack record a caller builds and hands to sub_DllBattle_0006F9A0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec68_DllBattle_0006F9A0 {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 unk_9[3];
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
    s32 m_38;
    s32 m_3C;
    s32 m_40;
};

#endif
