#ifndef UNK_REC8_DLLUSSECRETBASE_00000188_H
#define UNK_REC8_DLLUSSECRETBASE_00000188_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 8-byte stack record a caller builds and hands to sub_DllUSSecretBase_00000188 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec8_DllUSSecretBase_00000188 {
    u16 m_0[2];  // two u16 words the callee fills (g6t8152: typed by the callee's proto)
    f32 m_4;
};

#endif
