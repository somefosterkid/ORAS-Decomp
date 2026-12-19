#ifndef UNK_REC8_DLLFIELD_00003520_H
#define UNK_REC8_DLLFIELD_00003520_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 16-byte stack record (g6t1060: sizeof measured from the callee's stores, not the name) a caller builds and hands to sub_DllField_00003520 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec8_DllField_00003520 {
    s32 m_0;
    s32 m_4;
    u64 m_8;    // the callee copies +8..+F as one doubleword (vldr s0 + ldr), the caller reads it with ldrd
};

#endif
