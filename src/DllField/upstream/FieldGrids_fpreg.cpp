//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldGrids.cpp
#include "types.h"
#include "DllField/upstream/FieldGrids.h"

// Grids, vectors and rows copied, and thin steps of the field. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Script;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000240(void* a0);
f32 f_DllField_00000B08(f32 a0, f32 a1);
void* f_DllField_00000BD0(Unk_DllField_Person* a0);
Unk_DllField_Game_FieldGrids* f_DllField_00001048();
void f_DllField_00002BE0(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_000036D0(void* a0, s16 a1, bool a2);
Unk_DllField_NumberRow* f_DllField_000037B8(void* a0, void* a1);
f32 f_DllField_0007F694(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
f32 f_DllField_00090560(void* a0);
}

//! DllField:0x0008BBE4 f_DllField_0008BBE4
extern "C" u32 f_DllField_0008BBE4(Unk_AtDA9AC* a0, const Unk_DllField_Vec* place) {
    u8 z = static_cast<s32>(place->z / a0->unk_C);
    u8 x = static_cast<s32>(place->x / a0->unk_C);
    return z | (x << 8);
}
