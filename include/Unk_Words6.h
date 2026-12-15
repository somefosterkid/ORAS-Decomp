#ifndef UNK_WORDS6_H
#define UNK_WORDS6_H

#include "types.h"

struct Unk_Words6Data {
    u32 m_w[6];
};

struct Unk_Words6 {
    u32 m_pad0;
    u16 m_tag;
    u16 m_pad1;
    Unk_Words6Data* m_data;
};

#endif
