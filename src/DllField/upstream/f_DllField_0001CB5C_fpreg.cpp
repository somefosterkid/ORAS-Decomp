//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0001CB5C.cpp
// file: src/main/unsorted/f_DllField_0001CB5C__DllField_0x0001CB5C.cpp
#include "Vec3.h"
#include "DllField/upstream/f_DllField_0001CB5C.h"

// Steps of the field's map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Heap;

extern "C" {
u32 f_DllField_00000F50(void* a0, void* a1, f32* a2, f32* a3);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000F58(void* a0);
}

//! DllField:0x0001CB5C f_DllField_0001CB5C
extern "C" void f_DllField_0001CB5C(Unk_DllField_PositionRail* a0) {
    f32 z;
    f32 x;
    a0->unk_14 = f_DllField_00000F50(a0->unk_4, &a0->unk_10, &z, &x);
    if (a0->unk_14 < 8) {
        a0->unk_18.z += z;
        a0->unk_18.x += x;
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    {  // needed for the match
        s32 atZ = static_cast<s32>(a0->unk_18.z) / 18;
        s32 atX = static_cast<s32>(a0->unk_18.x) / 18;
        a0->unk_18.z = static_cast<f32>(atZ * 18);
        a0->unk_18.x = static_cast<f32>(atX * 18);
    }
    f_DllField_00000F58(&a0->unk_10);
}
