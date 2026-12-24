#ifndef G6_UNK_DOUBLEBITS_H
#define G6_UNK_DOUBLEBITS_H
#include "types.h"
// a double seen as its two 32-bit words (w[1] is the high word; little-endian ARM)
union Unk_DoubleBits {
    double f;
    u32 w[2];
};
#endif
