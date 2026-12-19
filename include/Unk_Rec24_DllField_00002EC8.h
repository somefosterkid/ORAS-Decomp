#ifndef UNK_REC24_DLLFIELD_00002EC8_H
#define UNK_REC24_DLLFIELD_00002EC8_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 24-byte stack record a caller builds and hands to sub_DllField_00002EC8 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec24_DllField_00002EC8 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
};

#endif
