#ifndef UNK_DATEVAL_H
#define UNK_DATEVAL_H

#include "types.h"

// What the date converter (code.bin 0x001462AC) hands back: the year first. Name guessed.
struct Unk_DateVal {
    s32 m_year;
    s32 m_4;
};

Unk_DateVal sub_001462AC(u32 a, u32 b, s32 c);

#endif
