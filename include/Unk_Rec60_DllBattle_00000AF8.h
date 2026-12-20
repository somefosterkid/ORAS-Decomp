#ifndef UNK_REC60_DLLBATTLE_00000AF8_H
#define UNK_REC60_DLLBATTLE_00000AF8_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 60-byte stack record a caller builds and hands to sub_DllBattle_00000AF8 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec60_DllBattle_00000AF8 {
    s32 m_0;
    s8 m_4;
    u8 m_5;
    u16 m_6;
    s32 m_8;
    s8 m_C;
    s8 m_D;
    s8 m_E;
    s8 m_F;
    s8 m_10;
    s8 m_11;
    u16 m_12;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    s32 m_20;
    s8 m_24;
    u8 m_25;
    u16 m_26;
    s32 m_28;
    s8 m_2C;
    u8 m_2D;
    u16 m_2E;
    s32 m_30;
    s32 m_34;
    s8 m_38;
    u8 m_39;
    u16 m_3A;
};

#endif
