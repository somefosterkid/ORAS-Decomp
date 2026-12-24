#ifndef UNK_REC8_0041641C_H
#define UNK_REC8_0041641C_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 8-byte stack record a caller builds and hands to sub_main_0041641C by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec8_0041641C {
    u16 Get6() const;  // armlink inlined it at every call (src/main/removed/)
    s32 m_0;
    u16 m_4;
    u16 m_6;
};

// The object whose halfword at +0x14 is cleared while the record is built.
struct Unk_Rec8Owner_0041641C {
    u8 unk_0[0x14];
    u16 m_14;
};
struct Unk_Rec8Caller_0041641C {
    Unk_Rec8Owner_0041641C *m_0;
    u32 m_4;
};

#endif
