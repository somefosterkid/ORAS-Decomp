// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00027D84.cpp
// file: src/main/unsorted/f_DllField_00027D84.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_00027D84.h"

// A vector of the executable at code.bin 0x00672DA0 (its meaning is a guess: a start value).
extern "C" const Vec3_27D84 data_00672DA0;

// Sets the kind byte, both vectors to the executable's start vector and clears two words.

//! DllField:0x00027D84 f_DllField_00027D84
extern "C" void f_DllField_00027D84(Obj_27D84* o, u8 kind) {
    o->unk_4 = kind;
    o->unk_2C = data_00672DA0;
    o->unk_20 = o->unk_2C;
    o->unk_3C = 0;
    o->unk_38 = 0;
}
