#ifndef UNK_REC139_004BF464_H
#define UNK_REC139_004BF464_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 139-byte stack record a caller builds and hands to sub_main_004BF464 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec139_004BF464 {
    u8 m_0[132];
    u8 m_84;
    u8 m_85;
    u8 m_86;
    u8 m_87;
    u8 m_88;
    u8 m_89;
    u8 m_8A;
};

#endif
