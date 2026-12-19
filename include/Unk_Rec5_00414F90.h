#ifndef UNK_REC5_00414F90_H
#define UNK_REC5_00414F90_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 5-byte stack record a caller builds and hands to sub_main_00414F90 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec5_00414F90 {
    s32 m_0;
    char m_4;
};

#endif
