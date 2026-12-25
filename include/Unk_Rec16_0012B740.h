#ifndef UNK_REC16_0012B740_H
#define UNK_REC16_0012B740_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 16-byte stack record a caller builds and hands to sub_main_0012B740 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec16_0012B740 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;

    s32 Get4() const;   // one-instruction getter armlink inlined (src/main/removed)
};

#endif
