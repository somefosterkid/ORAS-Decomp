#ifndef UNK_REC60_DLLHOLOGRAMMAIL_00000418_H
#define UNK_REC60_DLLHOLOGRAMMAIL_00000418_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 60-byte stack record a caller builds and hands to sub_DllHologramMail_00000418 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec60_DllHologramMail_00000418 {
    s32 m_0[13];
    s32 *m_34;
    s32 m_38;
};

#endif
