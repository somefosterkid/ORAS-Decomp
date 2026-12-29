#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D7F80_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D7F80_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000D7F80.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000D7F80__DllField_0x000D7F80.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
#include "Vec3.h"
struct Unk_DllField_Pane_f_DllField_000D7F80 {
    u8 pad_0[0xC];
    void* parent;
};
class Unk_DllField_Buttons {
public:
    virtual void vf00();
    virtual void Delete();
};
struct Unk_DllField_NotePage_f_DllField_000D7F80 {
    u8 pad_0[0x18];
    void* notes;
    void* input;
    u8 pad_20[8];
    void* parts;
    u8 pad_2C[0x10];
    Unk_DllField_Buttons* buttons;
    u8 pad_40[4];
    u32 chosen;
    bool picked;
    u8 pad_49[7];
    u32 step;
    u8 pad_54[4];
    u16 motion;
    u8 wait;
    bool waiting;
};

#endif
