#ifndef UNK_REC48_DLLSPARRING_00003D3C_H
#define UNK_REC48_DLLSPARRING_00003D3C_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 48-byte stack record a caller builds and hands to sub_DllSparring_00003D3C by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec48_DllSparring_00003D3C {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2C;
};

#endif
