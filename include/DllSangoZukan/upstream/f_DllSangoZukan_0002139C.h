#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0002139C_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0002139C_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0002139C.cpp: the classes of that file; names are guesses
#include "types.h"

struct Z_Pane {
    u8 pad_0[0xB7];
    u8 flags;

    void SetVisible(bool visible) { flags = (flags & 0xFE) | visible; }
    bool IsVisible() const { return flags & 1; }
};

struct Z_InfoOwner {
    u8 pad_0[8];
    void* renderer;
    u8 pad_C[0x40];
    u32 mode;
    u8 pad_50[4];
    bool found;
    bool skipped;

    bool CanSearch() const { return mode == 1 && !skipped; }
    bool HasResult() const {
        if (mode != 1 || skipped) {
            return false;
        }
        return found;
    }
};

struct Z_InfoModel {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void Draw(void* renderer, u32 a);
};

struct Z_InfoMotion {
    u8 pad_0[0x18];
    void* target;
    u8 pad_1C[0x10];
    f32 frame;
};

struct Z_Step {
    u32 kind;
    u32 step;

    void Start(u8 next) {
        kind = next;
        step = 0;
    }
};

struct Z_Info {
    void* vtable;
    u8 step;
    u8 pad_5[0x13];
    Z_InfoOwner* owner;
    u8 pad_1C[0x18];
    void* lower;
    u8 pad_38[4];
    void* upper;
    Z_Pane* lower_pane;
    u8 pad_44[4];
    Z_Pane* upper_pane;
    u8 pad_4C[0x5FC];
    void* unk_648;
    u8 pad_64C[0x10];
    u32 state;
    Z_Step unk_660;
    u8 pad_668[0xC];
    Z_Step unk_674;
    u32 unk_67C;
    u8 pad_680[0x18];
    Z_InfoModel* model;
    u8 pad_69C[0x10];
    Z_InfoMotion* motion;

    void SetState(u32 next) {
        state = next;
        unk_660.step = 0;
    }
};

#endif
