#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004759A4_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004759A4_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004759A4.cpp: the declarations of that file; names are guesses
#include "types.h"

// All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_main_Matrix34 {
    f32 m[12];
};

struct Unk_Object4759A4 {
    u8 pad_0[0x2F4];
    Unk_main_Matrix34 m_matrix;
};

#endif
