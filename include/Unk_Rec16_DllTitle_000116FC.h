#ifndef UNK_REC16_DLLTITLE_000116FC_H
#define UNK_REC16_DLLTITLE_000116FC_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 16-byte stack record a caller builds and hands to sub_DllTitle_000116FC by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec16_DllTitle_000116FC {
    s32 *m_0;
    s32 m_4;
    u32 m_8;
    s32 m_C;
};

#endif
