#ifndef UNK_TAGOFFSETPAIR_H
#define UNK_TAGOFFSETPAIR_H

#include "types.h"

struct Unk_TagOffset {
    u16 m_tag;
    u16 m_pad;
    s32 m_off;
};

struct Unk_TagOffsetPair {
    u8 m_pad[0x14];
    Unk_TagOffset m_a;
    u8 m_pad2[0x20 - 0x1C];
    Unk_TagOffset m_b;
};

#endif
