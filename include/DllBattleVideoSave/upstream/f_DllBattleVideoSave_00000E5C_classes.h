#ifndef INCLUDE_DLLBATTLEVIDEOSAVE_UPSTREAM_F_DLLBATTLEVIDEOSAVE_00000E5C_CLASSES_H
#define INCLUDE_DLLBATTLEVIDEOSAVE_UPSTREAM_F_DLLBATTLEVIDEOSAVE_00000E5C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBattleVideoSave_00000E5C.cpp; names are guesses
#include "types.h"

struct Unk_Upload { u8 pad_0[8]; void* system; u8 unk_C; };

struct Unk_SaveTask {
    u8 pad_0[0x28];
    void* data;
    u8 pad_2C[0xC];
    void* view;
    Unk_Upload* upload;
    u8 pad_40[0x14];
    u32 step;
    u8 pad_58[4];
    u32 frames;
    u8 result;
    u8 pad_61[8];
    bool unk_69;
};


#endif
