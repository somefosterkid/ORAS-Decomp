//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldGridCells.cpp
#include "types.h"
#include "DllField/upstream/FieldGridCells.h"

extern "C" {
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
}
//! DllField:0x000DA9AC f_DllField_000DA9AC
extern "C" s32 f_DllField_000DA9AC(Unk_AtDA9AC_FieldGridCells* a0, const Unk_DllField_Vec_FieldGridCells* place) {
    s32 x = static_cast<s32>(place->x / a0->unk_C);
    s32 z = static_cast<s32>(place->z / a0->unk_C);
    return x + z * a0->unk_38;
}
