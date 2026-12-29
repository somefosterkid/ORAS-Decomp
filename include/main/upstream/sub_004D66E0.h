#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004D66E0_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004D66E0_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004D66E0.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_main_RailPlace {
    u32 unk_0;
    f32 x;
    f32 y;
    f32 z;
};

class Unk_main_RailSystem {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void* out, void* a2, f32 dx, f32 dy, Unk_main_RailPlace place);
};

#endif
