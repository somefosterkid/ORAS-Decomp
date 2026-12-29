// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00018ACC.cpp
// file: src/main/unsorted/f_DllField_00018ACC__DllField_0x00018ACC.cpp
#include "Vec3.h"
#include "DllField/upstream/f_DllField_00018ACC.h"

// Steps of the field's map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Heap;

extern "C" {
extern const Vec3 data_00672DC4;
void f_DllField_000A34B4(Unk_DllField_PlayerGrid* a0);
}

//! DllField:0x00018ACC f_DllField_00018ACC
extern "C" void f_DllField_00018ACC(Unk_DllField_PlayerGrid* a0) {
    f_DllField_000A34B4(a0);
    a0->unk_7C1 = 0;
    a0->unk_7C2 = 9;
    a0->unk_7C3 = 0;
    a0->unk_7C4 = data_00672DC4;
    a0->unk_6BF = 10;
}
