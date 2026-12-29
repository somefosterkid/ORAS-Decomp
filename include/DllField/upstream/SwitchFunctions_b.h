#ifndef INCLUDE_DLLFIELD_UPSTREAM_SWITCHFUNCTIONS_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_SWITCHFUNCTIONS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchFunctions.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllField/upstream/SwitchFunctions.h"

extern "C" {
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00000420(u32, u32, u32);
void f_DllField_000776F4(Unk_75D6C*, u32, u32);
void f_DllField_00000EB0(void*, u32, u32);
}

struct Unk_DllField_Vec3_SwitchFunctions_b {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_A72E0 {
    u8 pad_0[0x18];
    u16 unk_18;
    u8 pad_1A[0x26];
    Unk_DllField_Vec3_SwitchFunctions_b unk_40;
    u8 pad_4C[0x34];
    u32 unk_80;
};

#endif
