#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00365B64_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00365B64_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00365B64.cpp; names are guesses
#include "types.h"

// Class, field and struct names are guesses.
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Pair_sub_00365B64 {
    void* first;
    void* second;
    void* First() { if (first == 0) { sub_0014EA9C(0, 0, 0); } return first; }
    void* Second() { if (second == 0) { sub_0014EA9C(0, 0, 0); } return second; }
};


#endif
