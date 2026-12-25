#ifndef UNK_REC16_DLLFIELD_000886AC_H
#define UNK_REC16_DLLFIELD_000886AC_H

#include "types.h"
#include "DllField/Unk_DllField_Msg_0005C034.h"

// g6t916 (tools/g6/stackagg.py): the 16-byte stack record a caller builds and hands to sub_DllField_000886AC by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec16_DllField_000886AC {
    s32 m_0;
    Unk_DllField_Msg_0005C034 *m_4;
    s32 m_8;
    s32 m_C;
};

#endif
