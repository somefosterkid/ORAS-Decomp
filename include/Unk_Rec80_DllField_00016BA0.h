#ifndef UNK_REC80_DLLFIELD_00016BA0_H
#define UNK_REC80_DLLFIELD_00016BA0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 80-byte stack record a caller builds and hands to sub_DllField_00016BA0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec80_DllField_00016BA0 {
    u8 m_0[68];
    u32 m_44;
    u16 m_48;
    u16 m_4A;
    u32 m_4C;
};

#endif
