#ifndef UNK_REC8_DLLFIELD_00073FD0_H
#define UNK_REC8_DLLFIELD_00073FD0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 8-byte stack record a caller builds and hands to sub_DllField_00073FD0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec8_DllField_00073FD0 {
    s32 m_0;
    f32 m_4;
};

#endif
