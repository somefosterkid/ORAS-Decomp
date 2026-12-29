#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_000027F4_CLASSES_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_000027F4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSangoZukan_000027F4.cpp; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Opens a page of the Pokedex and picks its next step. All names are guesses.
struct Unk_DllSangoZukan_Z_Color_f_DllSangoZukan_000027F4 {
    f32 r, g, b, a;
    Unk_DllSangoZukan_Z_Color_f_DllSangoZukan_000027F4(f32 red, f32 green, f32 blue, f32 alpha) : r(red), g(green), b(blue), a(alpha) {}
};

struct Z_Row {
    u32 unk_0;
    u32 text;
    u8 pad_8[0x30];
};

struct Unk_DllSangoZukan_Z_Save_f_DllSangoZukan_000027F4 {
    Unk_SaveBlock* data;
};

struct Unk_DllSangoZukan_Z_Game_f_DllSangoZukan_000027F4 {
    Unk_DllSangoZukan_Z_Save_f_DllSangoZukan_000027F4* save;
};

struct Z_List {
    u8 pad_0[0x38];
    void* lower;
    void* upper;
    u8 pad_40[0x24];
    bool moving;
};

struct Z_Pages {
    u8 pad_0[0x18];
    Unk_DllSangoZukan_Z_Save_f_DllSangoZukan_000027F4* save;
};

struct Z_Texts {
    u8 pad_0[0x20];
    void* file;
};

struct Unk_DllSangoZukan_Z_Owner_f_DllSangoZukan_000027F4 {
    u8 pad_0[0x10];
    Unk_DllSangoZukan_Z_Save_f_DllSangoZukan_000027F4* save;
    u8 pad_14[0x1C];
    Z_Texts* texts;
    u8 pad_34[8];
    Z_Pages* pages;
    Z_List* list;
    u8 pad_44[0xBB8];
    u32 isOpen;
    u32 isBusy;
};

struct Unk_DllSangoZukan_Z_Page_f_DllSangoZukan_000027F4 {
    u8 pad_0[0x18];
    Unk_DllSangoZukan_Z_Owner_f_DllSangoZukan_000027F4* owner;
    u8 pad_1C[0x10];
    void* window;
    u8 pad_30[4];
    u32 state;
    u32 step;
    u32 count;
    u32 kind;
};


#endif
