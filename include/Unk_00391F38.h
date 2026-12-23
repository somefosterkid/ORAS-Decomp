#ifndef UNK_00391F38_H
#define UNK_00391F38_H

#include "types.h"

struct Unk_00391F38_Buffer {
    s32 m_00;   // bit count
    u8 *m_04;
};

struct Unk_00391F38 {
    s32 m_00;
    s32 m_04;
    s16 m_08;
    Unk_00391F38_Buffer *m_0C;

    void SetState(s32 a, s32 b) { m_00 = a; m_04 = b; }
};

#endif
