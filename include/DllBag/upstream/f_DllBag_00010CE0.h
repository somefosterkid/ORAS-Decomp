#ifndef INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_00010CE0_H
#define INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_00010CE0_H

// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_00010CE0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBag_00010CE0__DllBag_0x00010CE0.cpp
#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

struct Unk_BagLayout;

struct Unk_DllBag_BagMenu_f_DllBag_00010CE0 {
    u32 unk_0;
    f32 unk_4;
    Unk_BagLayout* unk_8;
    u8 pad_C[0x4C];
    void* unk_58;
};

class t_DllBag_00000320 {
public:
    ~t_DllBag_00000320();
    void operator delete(void* memory);

    u32 unk_0;
};

struct Unk_DllBag_BagWork_f_DllBag_00010CE0 {
    Unk_DllBag_BagMenu_f_DllBag_00010CE0* unk_0;
    void** unk_4;
    u8 pad_8[0x8];
    void* unk_10;
    u8 pad_14[0x14];
    t_DllBag_00000320* unk_28;
    u8 unk_2C;
    u8 pad_2D[0x1F];
    u16 item;
    u16 kind;
    u32 count;
    u32 price;
};

struct Unk_DllBag_BagPair_f_DllBag_00010CE0 {
    u16 item;
    u16 kind;
};

struct Unk_DllBag_BagGame {
    u8 pad_0[0x30];
    void* unk_30;
    u8 pad_34[8];
    void* unk_3C;
};

struct Unk_DllBag_BagPart_f_DllBag_00010CE0 {
    Unk_DllBag_BagGame* unk_0;
    u8 pad_4[0x2C];
    u16 unk_30;
    u16 unk_32;
};

struct Unk_DllBag_BagTask_f_DllBag_00010CE0 {
    u8 pad_0[8];
    Unk_DllBag_BagPart_f_DllBag_00010CE0 part;
    u32 unk_3C;
    u8 pad_40[4];
    u32 unk_44;
    u8 pad_48[0x10];
    Unk_DllBag_BagWork_f_DllBag_00010CE0* unk_58;
    u32 unk_5C;
    void* m_heap;
    void* unk_64;
};

#endif
