#ifndef UNK_REC5_0030A53C_H
#define UNK_REC5_0030A53C_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 5-byte stack record a caller builds and hands to sub_main_0030A53C by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec5_0030A53C {
    s32 m_0;
    s8 m_4;
};

#endif
