#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E8F58_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E8F58_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E8F58.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZThn116_N3app3pss12pss_top_list7Graphic7Handle4Ej__DllField_0x000E8F58.cpp
#include "types.h"
#include "Vec3.h"

// Effects of field moves, a postman's words, and a few windows of the field.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Heap;

struct Unk_DllField_HeapBox_f_DllField_000E8F58 {
    u32 unk_0;
    Unk_Heap* unk_4;
};

class Unk_DllField_t_DllField_00005B88 {
public:
    Unk_DllField_t_DllField_00005B88();
    u8 pad_0[0x90];
};

struct Unk_DllField_Scene_f_DllField_000E8F58 {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_DllField_Game_f_DllField_000E8F58 {
    u8 pad_0[0x14];
    Unk_DllField_Scene_f_DllField_000E8F58* unk_14;
    u8 pad_18[0x4];
    void* unk_1C;
};

struct Unk_DllField_Camera_f_DllField_000E8F58 {
    u8 pad_0[0x18];
    const Vec3* unk_18;
};

struct Unk_DllField_ModelWork_f_DllField_000E8F58 {
    Unk_DllField_t_DllField_00005B88* unk_0;
    u8 unk_4;
    u8 unk_5;
};

#endif
