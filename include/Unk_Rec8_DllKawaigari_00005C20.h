#ifndef UNK_REC8_DLLKAWAIGARI_00005C20_H
#define UNK_REC8_DLLKAWAIGARI_00005C20_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 8-byte stack record a caller builds and hands to sub_DllKawaigari_00005C20 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec8_DllKawaigari_00005C20 {
    s16 m_0;
    u16 m_2;
    u16 m_4;
    s16 m_6;
};

#endif
