#ifndef PUZZLE_MENU_H
#define PUZZLE_MENU_H

#include "types.h"

// A DllPuzzle screen helper (names are guesses; offsets are the game's).
struct PuzzleMenuSrc {   // +0xC target: carries the two values handed to the draw call
    u8 m_pad00[0x20];
    s32 m_20;
    s32 m_24;
};

struct PuzzleMenu {
    u8 m_pad00[4];
    u8 m_04[8];          // +0x04 embedded sub-object, its address is passed to the draw calls
    PuzzleMenuSrc *m_0c;
    u8 m_pad10[0x3c - 0x10];
    s32 m_3c;
};

#endif
