#ifndef INCLUDE_DLLPCMENU_UPSTREAM_F_DLLPCMENU_00000FE4_CLASSES_H
#define INCLUDE_DLLPCMENU_UPSTREAM_F_DLLPCMENU_00000FE4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPCMenu_00000FE4.cpp; names are guesses
#include "types.h"

struct Unk_PcScreen {
    u8 unk_0[8];
    void* layout;
    u8 unk_C[8];
    bool opening;
    u8 unk_15[3];
    void* messages;
};

struct Unk_PcInput {
    u8 unk_0[0x10];
    void* keys;
    void* touch;
};

struct Unk_PcEntry {
    u16 kind;
    u16 number;
    u32 value;
};

struct Unk_PcScript {
    u8 unk_0[0x11];
    u8 loaded;
    u8 unk_12[10];
    s32 count;
    Unk_PcEntry entries[1];
};

struct Unk_PcRunner {
    Unk_PcScreen* screen;
    Unk_PcInput* input;
    u8 unk_8[0x10];
    Unk_PcScript* script;
    s32 count;
    s32 at;
};

struct Unk_PcMenu {
    u8 unk_0[0x28];
    Unk_PcRunner* runner;
};


#endif
