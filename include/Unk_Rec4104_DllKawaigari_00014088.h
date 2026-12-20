#ifndef UNK_REC4104_DLLKAWAIGARI_00014088_H
#define UNK_REC4104_DLLKAWAIGARI_00014088_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 4104-byte stack record a caller builds and hands to sub_DllKawaigari_00014088 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec4104_DllKawaigari_00014088 {
    u16 m_0;
    u16 m_2;
    s32 m_4;
    u8 m_8[4096];
};

#endif
