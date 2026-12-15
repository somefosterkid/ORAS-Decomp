#ifndef W61_HOLDER_H
#define W61_HOLDER_H

#include "types.h"

// Guessed shapes: only the offsets are the game's.
struct W61_Cell {
    u8 unk_0[0x3c];
    u32 m_3c;
};

struct W61_Holder {
    u8 unk_0[0x10];
    W61_Cell* m_cell;
    void sub_0022911C(u32 v);
};

#endif
