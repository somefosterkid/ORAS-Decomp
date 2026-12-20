#ifndef UNK_REC40_DLLUSSECRETBASE_00000268_H
#define UNK_REC40_DLLUSSECRETBASE_00000268_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 40-byte stack record a caller builds and hands to sub_DllUSSecretBase_00000268 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec40_DllUSSecretBase_00000268 {
    u8 m_0[4];
    u32 m_4;
    u32 m_8;
    void *m_C;
    u32 m_10;
    u8 *m_14;
    u32 m_18;
    u32 m_1C;
    u8 *m_20;
    u32 m_24;
};

#endif
