//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchFunctions.cpp
#include "types.h"
#include "DllField/upstream/SwitchFunctions.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

extern "C" {
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00000420(u32, u32, u32);
void f_DllField_000776F4(Unk_75D6C*, u32, u32);
void f_DllField_00000EB0(void*, u32, u32);
}

//! DllField:0x00075D6C f_DllField_00075D6C
extern "C" void f_DllField_00075D6C(Unk_75D6C* object, u32 key, const Unk_75D6C_Args* args) {
    u32 kind = args->unk_0;
    u32 side = kind;
    u32 motion;
    if (kind == 9) {
        f_DllField_00000330(0, 0, 0);
    }
    if (kind == 0) {
        side = key == 15 ? 2 : 3;
    } else if (kind == 1) {
        side = key == 15 ? 3 : 2;
    } else if (kind == 2) {
        side = key == 15 ? 1 : 0;
    } else if (kind == 3) {
        side = key == 15 ? 0 : 1;
    } else {
        f_DllField_00000420(0, 0, 0);
    }
    if (args->unk_1B != 0) {
        motion = 0x10;
    } else if (args->unk_19 != 0) {
        motion = object->unk_695 != 0 ? 0x11 : 0xE;
        object->unk_20 |= 0x20;
    } else {
        motion = object->unk_695 != 0 ? 0x11 : 0x13;
    }
    f_DllField_000776F4(object, motion, side);
    object->unk_14 = 1;
    f_DllField_00000EB0(object->unk_C, 0x10, 1);
}

extern "C" {
void* f_DllField_00000C00(void*);
u32 f_DllField_00000C30(void*);
s32 f_DllField_00000CE0(u32, u32);
bool f_DllField_00000DF0(void*);
bool f_DllField_000016E0(void*);
bool f_DllField_000016E8(void*);
bool f_DllField_000038D8(void*);
u32 f_DllField_00075C1C(const Unk_E6CF4_Args*, void*);
}

extern "C" {
bool f_DllField_000652D0(Unk_E8060*, u8);
}
