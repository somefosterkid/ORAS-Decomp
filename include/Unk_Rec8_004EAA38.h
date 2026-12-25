#ifndef UNK_REC8_004EAA38_H
#define UNK_REC8_004EAA38_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 8-byte stack record a caller builds and hands to sub_main_004EAA38 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec8_004EAA38 {
    s32 m_0;
    s32 m_4;
};

// What sub_main_004EAA38 writes: an id word, one byte and a 13-character name (0x20 bytes; the callers that
// pass it on to sub_main_003B4BC8 keep it on the stack). Field meanings are guesses.
struct Unk_Rec20_004EAA38 {
    u32 m_0;
    u8 m_4;
    wchar_t m_6[13];
};
#endif
