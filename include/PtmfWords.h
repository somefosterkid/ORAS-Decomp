#ifndef INCLUDE_PTMFWORDS_H
#define INCLUDE_PTMFWORDS_H
#include "types.h"
// a pointer to member function seen as its two words (32-bit layout); the screens keep their next step
// in one and copy it from a constant table (g6t2830). A 64-bit build needs the members typed instead.
struct Unk_PtmfWords {
    u32 fn;
    u32 adj;
};
#endif
