#ifndef UNK_REC6_003A7B9C_H
#define UNK_REC6_003A7B9C_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 6-byte stack record a caller builds and hands to sub_main_003A7B9C by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec6_003A7B9C {
    u8 *m_0;
    u8 m_4;
    u8 m_5;    // sort key of the queue
    f32 m_8[3]; // sub_main_003A7B9C copies 0x14 bytes
};

// Fixed-capacity queue of those records, kept sorted by m_5 (sub_main_003A7B9C).
struct Unk_Queue_003A7B9C {
    u8 m_0[8];
    Unk_Rec6_003A7B9C *m_items;
    u32 m_count;
    u32 m_max;
};

#endif
