#ifndef INCLUDE_UNK_DLLSEQUENCE_REC16_H
#define INCLUDE_UNK_DLLSEQUENCE_REC16_H
#include "types.h"
// 16-byte four-word record passed BY VALUE (r0-r3) to the DllSequence 0x468 import (game: "ldm r0, {r0-r3}; str w,[sp]").
struct Unk_DllSequence_Rec16 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
};
#endif
