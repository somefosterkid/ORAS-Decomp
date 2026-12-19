#ifndef UNK_REC6_DLLUSGYMFIRE_00000240_H
#define UNK_REC6_DLLUSGYMFIRE_00000240_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 6-byte stack record a caller builds and hands to sub_DllUSGymFire_00000240 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec6_DllUSGymFire_00000240 {
    u8 m_0[2];
    u16 m_2;
    u8 m_4;
    u8 m_5;
};

#endif
