#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D0E18_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D0E18_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000D0E18.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000D0E18__DllField_0x000D0E18.cpp
#include "types.h"

// Every name in this file is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Row4C_f_DllField_000D0E18;
struct Unk_DllField_Row69_f_DllField_000D0E18;
class Unk_DllField_VtJ8_f_DllField_000D0E18;

struct Unk_DllField_Row4C_f_DllField_000D0E18 {
    u8 pad_0[0x4C];
    u32 unk_4C;
};

struct Unk_DllField_Row69_f_DllField_000D0E18 {
    u8 pad_0[0x3C];
    u16 unk_3C;
    u16 unk_3E;
    u8 pad_40[0x28];
    u8 unk_68;
    u8 unk_69;
};

class Unk_DllField_VtJ8_f_DllField_000D0E18 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

struct Unk_DllField_JFirst {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

class Unk_DllField_Postman {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual bool vf0C();

    u32 unk_4;
    Unk_DllField_JFirst* unk_8;
    u32 unk_C;
    u32 unk_10;
};

#endif
