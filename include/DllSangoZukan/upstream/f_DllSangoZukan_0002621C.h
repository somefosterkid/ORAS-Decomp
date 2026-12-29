#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0002621C_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0002621C_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0002621C.cpp: the classes of that file; names are guesses
#include "types.h"

struct Z_Heap;

struct Z_Save_f_DllSangoZukan_0002621C {
    u8 pad_0[0x13648];
    u8 dex[4];
};

struct Z_SaveRoot_f_DllSangoZukan_0002621C {
    Z_Save_f_DllSangoZukan_0002621C* save;
};

struct t_DllSangoZukan_00000218 {
    u8 pad_0[0xC];
    t_DllSangoZukan_00000218(Z_Heap* heap);
};

struct Z_Color {
    f32 r;
    f32 g;
    f32 b;
    f32 a;

    Z_Color(f32 ar, f32 ag, f32 ab, f32 aa) : r(ar), g(ag), b(ab), a(aa) {}
};

struct Z_Game {
    u8 pad_0[0x1C];
    Z_SaveRoot_f_DllSangoZukan_0002621C* root;
};

struct Z_ProcInput {
    u8 pad_0[0x14];
    Z_Game* game;
};

struct Z_ProcArgs {
    u8 kind;
    u8 pad_1[0xF];
    void* pokemon;
};

struct Z_ProcParent {
    u8 pad_0[0xC00];
    u32 done;
};

struct Z_Turn {
    s32 variant;
    u32 step;
};

struct Z_Proc {
    u8 pad_0[0x1C];
    Z_ProcInput* input;
    Z_Heap* heap;
    Z_Heap* device_heap;
    t_DllSangoZukan_00000218* allocator;
    t_DllSangoZukan_00000218* device_allocator;
    u8 parts[0x18];
    u32 unk_48;
    u32 unk_4C;
    u32 unk_50;
    Z_Game* game;
    Z_SaveRoot_f_DllSangoZukan_0002621C* root;
    Z_ProcArgs* args;
    Z_Turn turn;
    u8 unk_68;
    u8 pad_69[7];
    u32 unk_70;
    u32 unk_74;
    u32 unk_78;
    u8 pad_7C[0x50];
    Z_ProcParent* parent;
    u8 pad_D0[0x11];
    bool is_new;
};

#endif
