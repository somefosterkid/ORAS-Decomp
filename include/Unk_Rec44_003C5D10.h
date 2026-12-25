#ifndef UNK_REC44_003C5D10_H
#define UNK_REC44_003C5D10_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 44-byte stack record a caller builds and hands to sub_main_003C5D10 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec44_003C5D10 {
    void *m_0;  // 16-bit tiled pixel data (003C5D10)
    union {
        u8 m_4;     // format id (003C6348 passes it to 003C5804)
        u32 m_4w;   // 0x0047C0F8 copies the whole word
    };
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    s32 m_20;
    s32 m_24;
    s32 m_28;
};

#endif
