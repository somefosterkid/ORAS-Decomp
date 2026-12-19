#ifndef UNK_REC16_VAR_R3_H
#define UNK_REC16_VAR_R3_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 16-byte stack record a caller builds and hands to var_r3 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec16_var_r3 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s16 m_C;
    s8 m_E;
    s8 m_F;
};

#endif
