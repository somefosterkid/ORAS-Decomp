#ifndef UNK_REC16_DLLFIELD_00003108_H
#define UNK_REC16_DLLFIELD_00003108_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 16-byte stack record a caller builds and hands to sub_DllField_00003108 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec16_DllField_00003108 {
    f32 m_0;
    s16 m_4;
    u16 m_6;
    f32 m_8;
    s8 m_C;
    u8 m_D;
    u16 m_E;
};

#endif
