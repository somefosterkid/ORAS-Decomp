#ifndef MTX33_H
#define MTX33_H

#include "types.h"

// A 3x3 matrix of fixed point values (1.0 is 0x100000). The name is a guess.
struct Mtx33 {
    s32 m[3][3];

    void Identity();
    void Identity2();
    void Identity3();
};

#endif
