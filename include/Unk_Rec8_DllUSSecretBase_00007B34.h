#ifndef UNK_REC8_DLLUSSECRETBASE_00007B34_H
#define UNK_REC8_DLLUSSECRETBASE_00007B34_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 8-byte stack record a caller builds and hands to sub_DllUSSecretBase_00007B34 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec8_DllUSSecretBase_00007B34 {
    u16 m_0;
    u16 m_2;
    u32 m_4;
};

#endif
