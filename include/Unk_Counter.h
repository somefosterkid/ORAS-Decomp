#ifndef UNK_COUNTER_H
#define UNK_COUNTER_H

#include "types.h"

struct Unk_Counter {
    u8 m_pad[0xC];
    u8 m_enabled;
    u8 m_pad2[0x6C - 0xD];
    s32 m_count;
    f32 m_fcount;
    void Add(s32 mode, s32 n);
};

#endif
