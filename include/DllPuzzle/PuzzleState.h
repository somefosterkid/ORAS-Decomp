#ifndef PUZZLE_STATE_H
#define PUZZLE_STATE_H

#include "types.h"

struct PuzzleState {
    u8 m_pad00[0x20];
    u8 m_unk20;
    u8 m_pad21[3];
    u32 m_unk24;
};

#endif
