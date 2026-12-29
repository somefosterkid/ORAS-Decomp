#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004A55D4_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004A55D4_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004A55D4.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_004A55D4__0x004A55D4.cpp
#include "types.h"

// The parts of a dressed character are given back and its settings start again.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_main_Made_sub_004A55D4 {
public:
    virtual ~Unk_main_Made_sub_004A55D4();
};

struct Unk_main_Look20_sub_004A55D4 {
    u32 unk_0[8];
};

struct Unk_main_Look40_sub_004A55D4 {
    Unk_main_Look20_sub_004A55D4 first;
    Unk_main_Look20_sub_004A55D4 second;
};

struct Unk_main_Slot10_sub_004A55D4 {
    void* memory;
    Unk_main_Made_sub_004A55D4* first;
    Unk_main_Made_sub_004A55D4* second;
    s32 kind;
};

struct Unk_main_Row60_sub_004A55D4 {
    void* memory[8];
    Unk_main_Made_sub_004A55D4* first[8];
    Unk_main_Made_sub_004A55D4* second[8];
};

struct Unk_main_Heroine_sub_004A55D4 {
    u8 unk_0[0x24];
    void* memory;
    Unk_main_Made_sub_004A55D4* made;
    u8 set[0x13E8];
    u32 unk_1414;
    Unk_main_Look40_sub_004A55D4 look;
    u8 unk_1458;
    u8 unk_1459[0xB03];
    u8 unk_1F5C;
    bool busy;
    u8 unk_1F5E[2];
    Unk_main_Row60_sub_004A55D4 rows[6];
    Unk_main_Slot10_sub_004A55D4 slots[2];
    s8 kind;
    u8 unk_21C1[3];
    void* files[2];
};

#endif
