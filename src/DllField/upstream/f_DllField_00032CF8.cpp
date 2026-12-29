// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00032CF8.cpp
// file: src/main/unsorted/f_DllField_00032CF8__DllField_0x00032CF8.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_00032CF8_classes.h"

//! DllField:0x00032CF8 f_DllField_00032CF8
extern "C" void* f_DllField_0008723C(void* a0, s32 a1, s32 a2);
extern "C" void* f_DllField_000E5DC8(Unk_DoorField* a0);
extern "C" void f_DllField_00016100(void* a0, u32 a1);
static s32 Grid(f32 at) {
    s32 whole = (s32)at;
    s32 cell = whole / 18;
    return cell;
}

extern "C" void f_DllField_00032CF8(Unk_PerformanceDOOR* self) {
    f_DllField_000E5DC8(self->unk_1c);
    void* list = self->unk_1c->unk_170;
    if (self->unk_41) {
        s32 x = Grid(self->unk_44);
        s32 z = Grid(self->unk_4c);
        void* found = f_DllField_0008723C(list, x, z);
        if (found != 0) {
            f_DllField_00016100(found, 1);
        }
    }
}

