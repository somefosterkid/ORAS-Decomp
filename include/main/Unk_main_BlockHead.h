#ifndef INCLUDE_MAIN_UNK_MAIN_BLOCKHEAD_H
#define INCLUDE_MAIN_UNK_MAIN_BLOCKHEAD_H

#include "types.h"

// the 8 bytes in front of an array block: the function that frees it, if any
struct Unk_main_BlockHead {
    void (*m_0)(Unk_main_BlockHead *);
    u32 m_4;
};

#endif
