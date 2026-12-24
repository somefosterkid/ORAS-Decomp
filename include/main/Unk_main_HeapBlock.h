#ifndef INCLUDE_UNK_MAIN_HEAPBLOCK_H
#define INCLUDE_UNK_MAIN_HEAPBLOCK_H

#include "types.h"

// the 0x20 bytes in front of a block handed out by the heap of Unk_main_vtable_005DE4AC (names are guesses)
struct Unk_main_HeapBlock {
    u8 unk_0[4];
    u16 m_4;  // +0x4: how far the block given out lies behind the one the heap made
    u8 unk_6[0x1a];
};

#endif
