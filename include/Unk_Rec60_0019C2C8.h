#ifndef UNK_REC60_0019C2C8_H
#define UNK_REC60_0019C2C8_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 60-byte stack record a caller builds and hands to sub_main_0019C2C8 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec60_0019C2C8 {
    // g6t1340: not a POD: 0x004DCCF0 builds it in place when a callee returns it (no temporary, no copy)
    Unk_Rec60_0019C2C8() {}  // a local record: the callers build it field by field
    Unk_Rec60_0019C2C8(const Unk_Rec60_0019C2C8 &);
    Unk_Rec60_0019C2C8() {}  // locals of 0x004DC028 and 0x004DCAD4 are declared without a value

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
    s32 m_30;
    s32 m_34;
    s32 m_38;
};

#endif
