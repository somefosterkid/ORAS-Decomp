#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00078024_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00078024_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00078024.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_00078024__DllBattle_0x00078024.cpp
#include "types.h"

// The names of the types and fields are guesses.
struct Mon
{
    u8 unk_00[0x19];
    u8 slot;
};

struct Style
{
    u8 unk_00;
    u8 kind;
};

struct Rule
{
    u8 unk_00[0x10];
    Style* style;
    u8 unk_14[0x7D8];
    u8 sides[10];
};

struct Globals
{
    u8 unk_00[0x54];
    void* dice;
};

#endif
