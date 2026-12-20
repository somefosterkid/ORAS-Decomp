#ifndef UNK_REC12_DLLHOLOGRAMMAIL_00000660_H
#define UNK_REC12_DLLHOLOGRAMMAIL_00000660_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 12-byte stack record a caller builds and hands to sub_DllHologramMail_00000660 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec12_DllHologramMail_00000660 {
    f32 m_0;
    f32 m_4;
    s32 m_8;
};

#endif
