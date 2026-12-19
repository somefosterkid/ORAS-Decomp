#ifndef UNK_REC20_DLLFIELD_0003832C_H
#define UNK_REC20_DLLFIELD_0003832C_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 20-byte stack record a caller builds and hands to sub_DllField_0003832C by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec20_DllField_0003832C {
    s32 m_0;
    u8 *m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
};

#endif
