#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E49F8_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E49F8_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E49F8.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_Heap;

struct Unk_DllField_HeapBox {
    u32 unk_0;
    Unk_Heap* unk_4;
};

class t_DllField_00005B88 {
public:
    t_DllField_00005B88();
    u8 pad_0[0x90];
};

struct Unk_DllField_Scene_f_DllField_000E49F8 {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_DllField_Game_f_DllField_000E49F8 {
    u8 pad_0[0x14];
    Unk_DllField_Scene_f_DllField_000E49F8* unk_14;
    u8 pad_18[0x4];
    void* unk_1C;
};

struct Unk_DllField_Camera_f_DllField_000E49F8 {
    u8 pad_0[0x18];
    const Vec3* unk_18;
};

struct Unk_DllField_ModelWork {
    t_DllField_00005B88* unk_0;
    u8 unk_4;
    u8 unk_5;
};

#endif
