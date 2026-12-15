#ifndef UNK_SINK29_H
#define UNK_SINK29_H

#include "types.h"

struct Unk_Sink29 {
    u8 m_pad00[0xc];
    void *m_unk0c;
    u8 m_pad10[8];
    bool m_unk18;
    u8 m_pad19[0x7];
    u32 m_unk20;
    u8 m_pad24[5];
    bool m_unk29;
    u8 m_pad2a[0xea];
    u32 m_unk114;
};

#endif
