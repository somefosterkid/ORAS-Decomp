// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0038AB48.cpp
// file: src/main/unsorted/sub_0038AB48__0x0038AB48.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
#include "main/upstream/sub_0038AB48_classes.h"

//! 0x0038AB48 sub_0038AB48
extern "C" void sub_0038AB48(Unk_StateOwner* self, u32 value) {
    Unk_State_sub_0038AB48* state = self->state;
    if (state->active != 0) state->value = value;
}

