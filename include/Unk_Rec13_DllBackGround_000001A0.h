#ifndef UNK_REC13_DLLBACKGROUND_000001A0_H
#define UNK_REC13_DLLBACKGROUND_000001A0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 13-byte stack record a caller builds and hands to sub_DllBackGround_000001A0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec13_DllBackGround_000001A0 {
    u8 m_0[4];
    u32 m_4;
    s32 m_8;
    u8 m_C;
};

#endif
