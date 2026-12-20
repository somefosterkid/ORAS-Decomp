#ifndef UNK_REC40_00300CDC_H
#define UNK_REC40_00300CDC_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 40-byte stack record a caller builds and hands to sub_main_00300CDC by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec40_00300CDC {
    u8 *m_0;
    u16 m_4;
    u16 m_6;
    u8 *m_8;
    s32 m_C;
    u16 m_10;
    u16 m_12;
    u8 *m_14;
    u32 m_18;
    u16 m_1C;
    u16 m_1E;
    u32 m_20;
    u32 m_24;
};

#endif
