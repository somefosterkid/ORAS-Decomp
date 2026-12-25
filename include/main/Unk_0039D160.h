#ifndef MAIN_UNK_0039D160_H
#define MAIN_UNK_0039D160_H

#include "types.h"
#include "Unk_main_BoundNodes.h"

// what the two lists of 0x0039D160 hold: an animation frame inside a larger object (names are guesses)
struct Unk_0039D160_ItemA {
    u8 m_0[0x24c];
    Unk_main_BoundAnimFrame m_frame;
};

struct Unk_0039D160_ItemB {
    u8 m_0[0x15c];
    Unk_main_BoundAnimFrame m_frame;
};

#endif
