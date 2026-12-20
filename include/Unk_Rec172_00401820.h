#ifndef UNK_REC172_00401820_H
#define UNK_REC172_00401820_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 172-byte stack record a caller builds and hands to sub_main_00401820 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec172_00401820 {
    s32 *m_0;
    s32 m_4[41];
    f32 m_A8;
};

#endif
