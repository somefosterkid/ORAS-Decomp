#ifndef UNK_REC68_DLLUSSECRETBASE_000002E8_H
#define UNK_REC68_DLLUSSECRETBASE_000002E8_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 68-byte stack record a caller builds and hands to sub_DllUSSecretBase_000002E8 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec68_DllUSSecretBase_000002E8 {
    u8 m_0[56];
    u32 m_38;
    u32 m_3C;
    u32 m_40;
};

#endif
