#ifndef UNK_REC24_0056D414_H
#define UNK_REC24_0056D414_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 24-byte stack record a caller builds and hands to sub_main_0056D414 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec24_0056D414 {
    Unk_main_flow_00144C08_A0 *m_0;
    s32 m_4;
    u32 m_8;
    Unk_main_flow_002EAAC0_A2 *m_C;
    f32 m_10;
    u32 m_14;
};

#endif
