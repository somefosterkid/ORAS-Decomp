#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_00010704_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_00010704_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_00010704.cpp: the classes of that file; names are guesses
#include "types.h"

struct Z_Heap;

struct Z_Save {
    u8 pad_0[0x13648];
    u8 dex[4];
};

struct Z_SaveRoot_f_DllSangoZukan_00010704 {
    Z_Save* save;
};

struct t_DllSangoZukan_00000920 {
    u8 pad_0[0xC];
    u32 language;
    u8 pad_10[0x10E0];
    t_DllSangoZukan_00000920(u32 kind, void* dex, Z_Heap* heap, u32 a, u32 b);
};

struct Z_Data {
    void* vtable;
    u8 step;
    u8 pad_5[3];
    Z_Heap* heap;
    u8 pad_C[0xC];
    Z_SaveRoot_f_DllSangoZukan_00010704* root;
    u8 pad_1C[4];
    u32 size;
    u8 pad_24[4];
    s32 count;
    u32 local_max;
    u32 local_seen;
    u32 local_caught;
    bool local_done;
    u32 all_max;
    u32 all_seen;
    u32 all_caught;
    bool all_done;
    t_DllSangoZukan_00000920* list;
};

#endif
