#ifndef UNK_REC8_DLLHEADING_00000250_H
#define UNK_REC8_DLLHEADING_00000250_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 8-byte stack record a caller builds and hands to sub_DllHeading_00000250 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec8_DllHeading_00000250 {
    s32 m_0;
    s32 m_4;
};

#endif
