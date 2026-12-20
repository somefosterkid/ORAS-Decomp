#ifndef UNK_REC13_DLLFIELD_00002968_H
#define UNK_REC13_DLLFIELD_00002968_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 13-byte stack record a caller builds and hands to sub_DllField_00002968 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec13_DllField_00002968 {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u16 m_8;
    u16 m_A;
    u8 m_C;
};

#endif
