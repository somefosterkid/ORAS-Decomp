#ifndef UNK_TASKHOLDER_H
#define UNK_TASKHOLDER_H

#include "types.h"

// Guessed shapes: only the offsets are the game's.
struct Unk_TaskCell {
    u8 unk_0[0x3c];
    u32 m_3c;
};

struct Unk_TaskHolder {
    u8 unk_0[0x10];
    Unk_TaskCell* m_cell;
    void sub_0022911C(u32 v);
};

#endif
