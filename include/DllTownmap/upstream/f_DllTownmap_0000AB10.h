#ifndef INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_0000AB10_H
#define INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_0000AB10_H

// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_0000AB10.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllTownmap_0000AB10__DllTownmap_0x0000AB10.cpp
#include "types.h"

// The names of the types and fields are guesses.
struct Spot
{
    u16 name;
    u8 unk_02[2];
    u16 zone;
    u8 unk_06[10];
    u32 shown;
};

struct Row_f_DllTownmap_0000AB10
{
    u32 id;
    u8 unk_04[8];
    u32 state;
};

struct Cursor
{
    u8 unk_00[0x80];
    void* data;
    u8 unk_84[0x2C];
    Row_f_DllTownmap_0000AB10 rows[100];
    u32 count;
    u8 unk_6F4[6];
    u16 zone;
    s16 at;
};

#endif
