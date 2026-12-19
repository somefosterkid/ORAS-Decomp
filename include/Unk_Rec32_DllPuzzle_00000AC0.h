#ifndef UNK_REC32_DLLPUZZLE_00000AC0_H
#define UNK_REC32_DLLPUZZLE_00000AC0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 32-byte stack record a caller builds and hands to sub_DllPuzzle_00000AC0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec32_DllPuzzle_00000AC0 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
};

#endif
