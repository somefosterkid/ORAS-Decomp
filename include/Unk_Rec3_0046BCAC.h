#ifndef UNK_REC3_0046BCAC_H
#define UNK_REC3_0046BCAC_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 3-byte stack record a caller builds and hands to sub_main_0046BCAC by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec3_0046BCAC {
    s8 m_0;
    s8 m_1;
    s8 m_2;
};

#endif
