#ifndef INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_00000F98_H
#define INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_00000F98_H

// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_00000F98.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBag_00000F98__DllBag_0x00000F98.cpp
#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

struct Unk_BagLayout;

struct Unk_DllBag_BagMenu_f_DllBag_00000F98 {
    u32 unk_0;
    f32 unk_4;
    Unk_BagLayout* unk_8;
    u8 pad_C[0x4C];
    void* unk_58;
};

struct Unk_DllBag_BagWork_f_DllBag_00000F98 {
    Unk_DllBag_BagMenu_f_DllBag_00000F98* unk_0;
    void** unk_4;
    u8 pad_8[0x8];
    void* unk_10;
    u8 pad_14[0xC];
    void* unk_20;
    void* unk_24;
    u8 pad_28[0x24];
    u16 item;
    u16 kind;
};

struct Unk_DllBag_BagPair_f_DllBag_00000F98 {
    u16 item;
    u16 kind;
};

struct Unk_DllBag_BagText_f_DllBag_00000F98 {
    u32 words[12];
};

struct Unk_DllBag_BagPart_f_DllBag_00000F98 {
    u8 pad_0[0x30];
    u16 unk_30;
    u16 unk_32;
};

struct Unk_DllBag_BagTask_f_DllBag_00000F98 {
    u8 pad_0[8];
    Unk_DllBag_BagPart_f_DllBag_00000F98 part;
    u8 pad_3C[0x1C];
    Unk_DllBag_BagWork_f_DllBag_00000F98* unk_58;
    u32 unk_5C;
    void* m_heap;
    void* unk_64;
};

struct Unk_DllBag_BagPlace {
    u32 unk_0;
    u8 unk_4;
    u8 unk_5;
    u16 unk_6;
    u16 unk_8;
    u16 unk_A;
    f32 unk_C;
    u32 unk_10;
    u32 unk_14;
};

struct Unk_DllBag_BagTables {
    u8 pad_0[0x1BC];
    Unk_DllBag_BagPlace unk_1BC;
};

extern "C" {
void f_DllBag_0000C7B4(Unk_DllBag_BagTask_f_DllBag_00000F98*);
void f_DllBag_0000C178(Unk_DllBag_BagMenu_f_DllBag_00000F98*, void*, const Unk_DllBag_BagPair_f_DllBag_00000F98*, u32*, bool, u32);
void f_DllBag_0000BFC8(Unk_DllBag_BagTask_f_DllBag_00000F98*, u32);
u32 f_DllBag_00002158(Unk_DllBag_BagTask_f_DllBag_00000F98*, Unk_DllBag_BagText_f_DllBag_00000F98*, u32);
void f_DllBag_00002734(Unk_DllBag_BagTask_f_DllBag_00000F98*, Unk_DllBag_BagText_f_DllBag_00000F98*, u32);
void f_DllBag_0000BF74(Unk_DllBag_BagMenu_f_DllBag_00000F98*, u32);
void f_DllBag_000001D0(Unk_BagLayout*, u32, u32, u32);
void f_DllBag_000001D8(Unk_BagLayout*, u32, u32, u32, u32*);
void f_DllBag_0000BEFC(Unk_DllBag_BagMenu_f_DllBag_00000F98*, u32);
void f_DllBag_000001E0(void*, u32);
void f_DllBag_000001E8(Unk_BagLayout*, u32, u32, u32);
void* f_DllBag_00000180(u32 size, void* heap, u32 a2);
}

struct t_DllBag_00000198 {
    u8 pad_0[0x28];
    t_DllBag_00000198(void* heap, void* a2, void* a3, f32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12);
};

struct t_DllBag_000001A0 {
    u8 pad_0[0x3C];
    t_DllBag_000001A0(void* heap, const Unk_DllBag_BagPlace& place);
};

#endif
