// from lovinitvernon/oras-decomp (CC0), src/DllPhotoViewer/unsorted/f_DllPhotoViewer_00001050.cpp
// file: src/main/unsorted/f_DllPhotoViewer_00001050__DllPhotoViewer_0x00001050.cpp
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
#include "types.h"
#include "DllPhotoViewer/upstream/f_DllPhotoViewer_00001050_classes.h"

//! DllPhotoViewer:0x00001050 f_DllPhotoViewer_00001050
extern "C" void f_DllPhotoViewer_000002C0(void* a0, void* a1, u32 a2);
extern "C" void f_DllPhotoViewer_000002C8(void* a0, u32 a1);
extern "C" void f_DllPhotoViewer_000002D0(void* a0, u32 a1);
extern "C" void f_DllPhotoViewer_00001050(Unk_PhotoView* me) {
    f_DllPhotoViewer_000002C0(me->unk_5C, me->unk_58, 0);
    f_DllPhotoViewer_000002C0(me->unk_5C, me->unk_58, 1);
    f_DllPhotoViewer_000002C8(me->unk_5C, 0);
    if (me->unk_80 != 0) {
        f_DllPhotoViewer_000002D0(me->unk_80, 0);
    }
    me->unk_78 = true;
}

