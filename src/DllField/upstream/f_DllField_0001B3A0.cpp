// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0001B3A0.cpp
// file: src/main/unsorted/f_DllField_0001B3A0__DllField_0x0001B3A0.cpp
#include "Vec3.h"
#include "DllField/upstream/f_DllField_0001B3A0.h"

// Steps of the field's map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Heap;

extern "C" {
extern const Vec3 data_00672DC4;
void f_DllField_000A7A84(Unk_DllField_PlayerGrid_f_DllField_0001B3A0* a0);
}

//! DllField:0x0001B3A0 f_DllField_0001B3A0
extern "C" void f_DllField_0001B3A0(Unk_DllField_PlayerGrid_f_DllField_0001B3A0* a0) {
    f_DllField_000A7A84(a0);
    a0->unk_7C1 = 0;
    a0->unk_7C2 = 9;
    a0->unk_7C3 = 0;
    a0->unk_7C4 = data_00672DC4;
    a0->unk_6BF = 10;
}
