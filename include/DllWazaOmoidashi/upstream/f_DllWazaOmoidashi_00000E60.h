#ifndef INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_00000E60_H
#define INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_00000E60_H

// from lovinitvernon/oras-decomp (CC0), src/DllWazaOmoidashi/unsorted/f_DllWazaOmoidashi_00000E60.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllWazaOmoidashi_WazaStep {
    u32 function;
    s32 adjust;
};

struct Unk_DllWazaOmoidashi_WazaSteps {
    u8 pad_0[0x50];
    Unk_DllWazaOmoidashi_WazaStep decided;
    Unk_DllWazaOmoidashi_WazaStep cancelled;
};

struct Unk_DllWazaOmoidashi_WazaUpper {
    u8 pad_0[0x90];
    void* input;
    u8 pad_94[0xD];
    u8 active;
};

struct Unk_DllWazaOmoidashi_WazaLower {
    u8 pad_0[0x94];
    void* input;
    u8 pad_98[0xD];
    u8 active;
};

struct Unk_DllWazaOmoidashi_WazaViews {
    u8 pad_0[0x7C];
    Unk_DllWazaOmoidashi_WazaUpper* upper;
    u8 pad_80[4];
    Unk_DllWazaOmoidashi_WazaLower* lower;
};

struct Unk_DllWazaOmoidashi_WazaFlow {
    u8 pad_0[0x34];
    Unk_DllWazaOmoidashi_WazaStep next;
};

struct Unk_DllWazaOmoidashi_WazaSelect {
    u8 pad_0[0x40];
    Unk_DllWazaOmoidashi_WazaViews* views;
    Unk_DllWazaOmoidashi_WazaFlow* flow;
    u8 decided;
    u8 cancelled;
};

#endif
