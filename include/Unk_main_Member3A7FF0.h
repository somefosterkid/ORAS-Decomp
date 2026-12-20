#ifndef UNK_MAIN_MEMBER3A7FF0_H
#define UNK_MAIN_MEMBER3A7FF0_H

#include "types.h"

// A member object whose out-of-line destructor does nothing (code.bin v1.4 0x003A7FF0, rev2 0x003A7D64: bx lr).
// Owner: DllUSGymWater +0x4c (DllBackGround's Unk_DllBackGround_OwnedB is the same callee). Layout unknown: the
// owner keeps its pad after it.
struct Unk_main_Member3A7FF0 {
    ~Unk_main_Member3A7FF0();
};

#endif
