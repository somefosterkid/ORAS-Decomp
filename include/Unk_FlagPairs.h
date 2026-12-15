#ifndef UNK_FLAGPAIRS_H
#define UNK_FLAGPAIRS_H

#include "types.h"

// A table of byte flag pairs (two per entry) at the start of the object. Names guessed.
struct Unk_FlagPairs {
    u8 m_flag[1][2];

    bool TestAndSet(int entry, int which);
};

#endif
