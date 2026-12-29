#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004A07F8_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004A07F8_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004A07F8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_004A07F8__0x004A07F8.cpp
#include "types.h"

// The parts of a dressed character are given back and its settings start again, unless it was never set up.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_main_Made {
public:
    virtual ~Unk_main_Made();
};

struct Unk_main_Look20 {
    u32 unk_0[8];
};

struct Unk_main_Look40 {
    Unk_main_Look20 first;
    Unk_main_Look20 second;
};

struct Unk_main_Slot10 {
    void* memory;
    Unk_main_Made* first;
    Unk_main_Made* second;
    s32 kind;
};

struct Unk_main_Row60 {
    void* memory[8];
    Unk_main_Made* first[8];
    Unk_main_Made* second[8];
};

struct Unk_main_Heroine {
    u8 unk_0[0x14];
    s32 state;
    u8 unk_18[0xC];
    void* memory;
    Unk_main_Made* made;
    u8 set[0x13E8];
    u32 unk_1414;
    Unk_main_Look40 look;
    u8 unk_1458;
    u8 unk_1459;
    u8 unk_145A[0xB02];
    u8 unk_1F5C;
    bool busy;
    u8 unk_1F5E[2];
    Unk_main_Row60 rows[6];
    Unk_main_Slot10 slots[2];
    s8 kind;
    u8 unk_21C1[3];
    void* files[2];
};

#endif
