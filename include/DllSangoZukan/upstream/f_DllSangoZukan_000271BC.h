#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_000271BC_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_000271BC_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_000271BC.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllSangoZukan_Entry_f_DllSangoZukan_000271BC {
    u16 number;
    u16 form;
};

struct Unk_DllSangoZukan_ReelData {
    u8 unk_0[0x28];
    void* unk_28;
    u8 unk_2C[0x3A];
    s16 count;
    Unk_DllSangoZukan_Entry_f_DllSangoZukan_000271BC entries[0x2DA];
    s16 position;
};

struct Unk_DllSangoZukan_LoaderSetup {
    void* heap;
    void* unk_4;
    void* unk_8;
    u32 count;
    void* unk_10;
};

struct Unk_DllSangoZukan_Slot {
    void* view;
    u32 unk_4;
    s32 index;
    f32 place;
    u8 used;
    s32 target;
};

struct Unk_DllSangoZukan_Reel {
    void* vtable;
    u8 step;
    void* heap;
    void* unk_C;
    void* unk_10;
    Unk_DllSangoZukan_ReelData* data;
    u32 unk_18;
    void* loader;
    Unk_DllSangoZukan_Slot slots[3];
    u8 unk_68[0xC0];
    f32 position;
    s32 direction;
    u32 unk_130;
    s16 count;
    Unk_DllSangoZukan_Entry_f_DllSangoZukan_000271BC* entries;
};

struct t_DllSangoZukan_00028414 {
    t_DllSangoZukan_00028414(const Unk_DllSangoZukan_LoaderSetup& setup);
    u8 unk_0[0x24];
};

#endif
