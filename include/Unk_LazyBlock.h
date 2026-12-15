#ifndef UNK_LAZYBLOCK_H
#define UNK_LAZYBLOCK_H

#include "types.h"

// A block allocated on first use. The class and its fields are guesses.
struct Unk_LazyBlock {
    u8 m_made;
    void* m_block;
};

extern "C" Unk_LazyBlock data_0062C234;

#endif
