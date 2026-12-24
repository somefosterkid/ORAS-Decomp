#ifndef INCLUDE_UNK_ARRAYBLOCK_H
#define INCLUDE_UNK_ARRAYBLOCK_H

#include "types.h"

// an owned block: a word and a buffer it deletes (the name is a guess)
struct Unk_ArrayBlock {
    u32 m_0;
    void* m_4;
    ~Unk_ArrayBlock() { ::operator delete(m_4); }
};

#endif
