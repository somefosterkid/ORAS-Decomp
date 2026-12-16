#ifndef UNK_0033B918_H
#define UNK_0033B918_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
class Unk_0033B918 {
public:
    u8 unk_0[0x2D];
    u8 m_2d;
    void sub_0033B918(u8 v);
    void Set2D(u8 v) { m_2d = v; }
};

#endif
