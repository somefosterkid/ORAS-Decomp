#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000DA9DC_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000DA9DC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000DA9DC.cpp; names are guesses
#include "types.h"
#include "Vec3.h"

// Class names that are an address are the game's functions; every other name is a guess.
typedef unsigned long long u64;
struct Unk_RailPlace {
    u32 unk_0[5];
};

struct Unk_Collision {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_MapPart {
    u8 pad_0[0xAC];
    Unk_Collision* unk_AC;
};

struct Unk_FloorWork {
    u8 pad_0[0xC];
    s32 unk_C;
    u8 pad_10[0x4];
    u32 unk_14;
    u8 pad_18[0x168];
    u32 unk_180;
};

class Unk_Listener {
public:
    virtual u32 Before(void* rail, Unk_FloorWork* work);
    virtual u32 After(void* rail, Unk_FloorWork* work);
};

struct Unk_FloorFinder {
    u8 pad_0[0xC];
    f32 height;
    u8 pad_10[0x20];
    u16 count;          // 0x30
    u8 pad_32[0x12];
    Unk_MapPart** maps; // 0x44
    u8 pad_48[4];
    u8 walls[0x7C];     // 0x4C
    Unk_Listener* listener; // 0xC8
};


#endif
