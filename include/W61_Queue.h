#ifndef W61_QUEUE_H
#define W61_QUEUE_H

#include "types.h"

// Guessed shapes: only the offsets are the game's.
struct W61_Queue {
    u8 unk_0[0x10];
    void* m_head;
    u32 sub_00239198();
    void sub_002391D8();
    void sub_00238F30(u32 a);
};

#endif
