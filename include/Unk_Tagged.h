#ifndef UNK_TAGGED_H
#define UNK_TAGGED_H

#include "types.h"

struct Unk_Tagged {
    u16 m_tag;
    u16 m_pad;
    s32 m_off;
};

#endif
