#ifndef UNK_REC12_DLLPOROCCASE_0000ABB8_H
#define UNK_REC12_DLLPOROCCASE_0000ABB8_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 12-byte stack record a caller builds and hands to sub_DllPorocCase_0000ABB8 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec12_DllPorocCase_0000ABB8 {
    u8 *m_0;
    s32 m_4;
    s32 m_8;
};

#endif
