#ifndef UNK_REC6_DLLSANGOZUKAN_0002A0FC_H
#define UNK_REC6_DLLSANGOZUKAN_0002A0FC_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 6-byte stack record a caller builds and hands to sub_DllSangoZukan_0002A0FC by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec6_DllSangoZukan_0002A0FC {
    u16 m_0;
    s8 m_2;
    s8 m_3;
    s8 m_4;
    s8 m_5;
};

#endif
