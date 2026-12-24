#ifndef MTX33_H
#define MTX33_H

#include "types.h"

// A 3x3 matrix of fixed point values (1.0 is 0x100000). The name is a guess.
struct Mtx33 {
    s32 m[3][3];

    void Identity();
    void Identity2();
    void Identity3();
    // this = a * b; a and b may be this (three copies in the game, one per file it was built into)
    void Multiply(const Mtx33 &a, const Mtx33 &b);
    void Multiply2(const Mtx33 &a, const Mtx33 &b);
    void Multiply3(const Mtx33 &a, const Mtx33 &b);
};

// product of two 1.0 = 0x100000 values
__forceinline s32 Mtx33Mul(s32 x, s32 y) { return (x >> 10) * (y >> 10); }

#endif
