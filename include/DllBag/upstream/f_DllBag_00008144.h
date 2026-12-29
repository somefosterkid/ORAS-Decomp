#ifndef INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_00008144_H
#define INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_00008144_H

// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_00008144.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_BagLayout;

struct Unk_DllBag_BagMenu {
    u32 unk_0;
    f32 unk_4;
    Unk_BagLayout* unk_8;
    u8 pad_C[0x4C];
    void* unk_58;
};

struct Unk_DllBag_BagWork_f_DllBag_00008144 {
    Unk_DllBag_BagMenu* unk_0;
    void** unk_4;
    u8 pad_8[0x8];
    void* unk_10;
    u8 pad_14[0xC];
    void* unk_20;
    void* unk_24;
    u8 pad_28[0x24];
    u16 item;
    u16 kind;
    u8 pad_50[8];
    void* unk_58;
};

struct Unk_DllBag_BagPair {
    u16 item;
    u16 kind;
};

struct Unk_DllBag_BagText {
    u32 words[15];
};

struct Unk_DllBag_BagPocket {
    u8 unk_0;
    u8 unk_1_0 : 4;
    u8 unk_1_4 : 4;
};

struct Unk_DllBag_BagPart_f_DllBag_00008144 {
    Unk_DllBag_BagPocket* unk_0;
    u8 pad_4[0x2C];
    u16 unk_30;
    u16 unk_32;
};

struct Unk_DllBag_BagTask_f_DllBag_00008144 {
    u8 pad_0[8];
    Unk_DllBag_BagPart_f_DllBag_00008144 part;
    u8 pad_3C[0x1C];
    Unk_DllBag_BagWork_f_DllBag_00008144* unk_58;
    u32 unk_5C;
    void* m_heap;
    void* unk_64;
};

#endif
