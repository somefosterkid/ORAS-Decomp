#ifndef UNK_REC69_DLLPUZZLE_000008C8_H
#define UNK_REC69_DLLPUZZLE_000008C8_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 69-byte stack record a caller builds and hands to sub_DllPuzzle_000008C8 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec69_DllPuzzle_000008C8 {
    u32 m_0[10];
    u32 *m_28;
    u32 m_2C;
    u32 m_30;
    u32 *m_34;
    u32 m_38;
    u32 m_3C;
    u32 m_40;
    u8 m_44;
};

#endif
