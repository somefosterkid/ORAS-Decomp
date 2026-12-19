#ifndef UNK_REC20_DLLKAWAIGARI_00023324_H
#define UNK_REC20_DLLKAWAIGARI_00023324_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 20-byte stack record a caller builds and hands to sub_DllKawaigari_00023324 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec20_DllKawaigari_00023324 {
    s16 m_0;
    s16 m_2;
    s16 m_4;
    s16 m_6;
    s32 m_8[3];
};

#endif
