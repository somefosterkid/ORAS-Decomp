#ifndef UNK_REC8_DLLFIELDEVENTFISHING_000001A8_H
#define UNK_REC8_DLLFIELDEVENTFISHING_000001A8_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 8-byte stack record a caller builds and hands to sub_DllFieldEventFishing_000001A8 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec8_DllFieldEventFishing_000001A8 {
    s32 m_0;
    s32 m_4;
};

#endif
