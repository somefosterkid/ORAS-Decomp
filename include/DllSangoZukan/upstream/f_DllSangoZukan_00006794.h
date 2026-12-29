#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_00006794_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_00006794_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_00006794.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllSangoZukan_00006794__DllSangoZukan_0x00006794.cpp
#include "types.h"

// Parts of the Pokedex screens. All names are guesses.

struct Z_Pane_f_DllSangoZukan_00006794 {
    u8 pad_0[0xB7];
    u8 flags;

    void SetVisible(bool visible) { flags = (flags & 0xFE) | visible; }
    bool IsVisible() const { return flags & 1; }
};

struct Z_TextureInfo_f_DllSangoZukan_00006794 {
    u32 words[5];
};

struct Z_Textures;

struct Z_Layout_f_DllSangoZukan_00006794 {
    u8 pad_0[0x30];
    Z_Textures* textures;
};

extern "C" {
void f_DllSangoZukan_000199CC(void* a, u32 b);
void f_DllSangoZukan_000197CC(void* a, u32 b);
void f_DllSangoZukan_0001828C(void* me);
void f_DllSangoZukan_00000338(u32 a, u32 b);
bool f_DllSangoZukan_00000300();
void f_DllSangoZukan_00008224(void* me);
void f_DllSangoZukan_00005820(void* me);
void f_DllSangoZukan_00006CDC(void* me);
void f_DllSangoZukan_000003D8(u32 a, u32 b, u32 c, u32 d);
void f_DllSangoZukan_000004D8(void* a);
}


struct Z_InfoOwner_f_DllSangoZukan_00006794 {
    u8 pad_0[8];
    void* renderer;
    u8 pad_C[0x40];
    u32 mode;
    u8 pad_50[4];
    bool found;
    bool skipped;
};

struct Z_InfoModel_f_DllSangoZukan_00006794 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void Draw(void* renderer, u32 a);
};

struct Z_InfoMotion_f_DllSangoZukan_00006794 {
    u8 pad_0[0x18];
    void* target;
    u8 pad_1C[0x10];
    f32 frame;
};

struct Z_Step_f_DllSangoZukan_00006794 {
    u32 kind;
    u32 step;

    void Start(u32 next) {
        kind = next;
        step = 0;
    }
};

struct Z_Info_f_DllSangoZukan_00006794 {
    void* vtable;
    u8 step;
    u8 pad_5[0x13];
    Z_InfoOwner_f_DllSangoZukan_00006794* owner;
    u8 pad_1C[0x18];
    void* lower;
    u8 pad_38[4];
    void* upper;
    Z_Pane_f_DllSangoZukan_00006794* lower_pane;
    u8 pad_44[4];
    Z_Pane_f_DllSangoZukan_00006794* upper_pane;
    u8 pad_4C[0x5FC];
    void* unk_648;
    u8 pad_64C[0x10];
    u32 state;
    Z_Step_f_DllSangoZukan_00006794 unk_660;
    u8 pad_668[0xC];
    Z_Step_f_DllSangoZukan_00006794 unk_674;
    u32 unk_67C;
    u8 pad_680[0x18];
    Z_InfoModel_f_DllSangoZukan_00006794* model;
    u8 pad_69C[0x10];
    Z_InfoMotion_f_DllSangoZukan_00006794* motion;

    void SetState(u32 next) {
        state = next;
        unk_660.step = 0;
    }
};


struct Z_SearchOwner {
    u8 pad_0[0x40];
    void* list;
    u8 pad_44[0x14];
    u32 first;
    u32 second;
};

struct Z_Search {
    u8 pad_0[0x18];
    Z_SearchOwner* owner;
    u8 pad_1C[0x24];
    void* view;
    u8 pad_44[4];
    u32 page;
    u8 pad_4C[0x1B4];
    u32 state;
    u32 step;
    u32 count;
    u32 first;
    u32 second;

    u32 Next() { return step++; }
    void SetState(u8 next) {
        state = next;
        step = 0;
        count = 0;
    }
};

#endif
