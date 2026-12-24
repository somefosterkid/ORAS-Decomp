#ifndef INCLUDE_DLLFIELD_FLOATBITS_H
#define INCLUDE_DLLFIELD_FLOATBITS_H

#include "types.h"

// Bit view of a word the game compares as an int and moves into an s-register (vmov).
union FloatBits {
    u32 bits;
    f32 value;
};

#endif
