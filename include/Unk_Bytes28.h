#ifndef UNK_BYTES28_H
#define UNK_BYTES28_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Bytes28 {
    u8 unk_00[0x28];
    u8 m_28;
    u8 m_29;
    u8 m_2a;
    u8 m_2b;

    void Set(u8 a, s32 b, s32 c, s32 d);
};

#endif
