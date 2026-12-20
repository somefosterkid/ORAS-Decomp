#ifndef UNK_REC2_003875DC_H
#define UNK_REC2_003875DC_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 2-byte stack record a caller builds and hands to sub_main_003875DC by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec2_003875DC {
    s8 m_0;
    s8 m_1;
};

#endif
