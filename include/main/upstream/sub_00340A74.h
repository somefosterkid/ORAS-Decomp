#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00340A74_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00340A74_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00340A74.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_00340A74__0x00340A74.cpp
#include "types.h"

// The names of the types and fields are guesses.
struct Row_sub_00340A74
{
    u32 pane;
    u32 text;
    u32 first;
    u32 second;
    u32 third;
    u32 fourth;
    u32 fifth;
};

struct WideRow
{
    u32 pane;
    u32 unk_04;
    u32 text;
    u32 unk_0C[5];
};

struct GridRow
{
    u32 pane;
    u32 unk_04;
    u32 text;
    u32 unk_0C[3];
};

struct SmallRow
{
    u32 pane;
    u32 unk_04[2];
};

struct View_sub_00340A74
{
    u8 unk_00[0x10];
    void* layout;
};

struct Work
{
    u32 unk_00;
    void* heap;
};

#endif
