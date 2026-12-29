#ifndef INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_0000CA88_H
#define INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_0000CA88_H

// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_0000CA88.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBag_0000CA88__DllBag_0x0000CA88.cpp
#include "types.h"
// Opens the item list of one bag pocket at its remembered place. Names are guesses; only the offsets are the game's.
struct Unk_DllBag_BagPlace_f_DllBag_0000CA88 { u16 cursor; f32 scroll; };
struct Unk_DllBag_BagSetup { u8 unk_0[0x30]; void* items; void* berries; void* places; };
struct Unk_DllBag_BagRoot { u8 unk_0[8]; void* layout; u8 unk_C[0x4C]; void* unk_58; void* model; u8 unk_60[8]; u8 scrolling; };
struct Unk_DllBag_BagWork_f_DllBag_0000CA88 { Unk_DllBag_BagRoot* root; u8 unk_4[0x10]; void* list; };
struct Unk_DllBag_BagPart_f_DllBag_0000CA88 { Unk_DllBag_BagSetup* setup; u8 unk_4[0x20]; void* touch; u8 unk_28[0xC]; u32 pocket; u8 unk_38[0x18]; };
struct Unk_DllBag_BagStep_f_DllBag_0000CA88 { u32 unk_0; void* unk_4; Unk_DllBag_BagPart_f_DllBag_0000CA88 part; Unk_DllBag_BagWork_f_DllBag_0000CA88* work; u8 unk_5C[4]; void* heap; };
struct Unk_DllBag_ListSetup {
    void* heap;
    u32 pane;
    u32 unk_8;
    u32 unk_C;
    u32 count;
    u32 unk_14;
    u32 cursor;
    f32 scroll;
    u8 unk_20[0x24];
    Unk_DllBag_BagStep_f_DllBag_0000CA88* owner;
    u32 unk_48;
    void* touch;
    void* unk_50;
};
extern Unk_DllBag_ListSetup data_DllBag_00015954;
extern "C" Unk_DllBag_BagPlace_f_DllBag_0000CA88* f_DllBag_00000898(void* places, u32 pocket);
extern "C" u32 f_DllBag_00000278(void* items, u32 pocket);
extern "C" u32 f_DllBag_000002A0(void* berries, u32 pocket);
extern "C" void f_DllBag_00000588(void* places, u32 pocket, u32 cursor, f32 scroll);
extern "C" void* f_DllBag_00000518(void* to, const void* from, u32 size);
extern "C" u32 f_DllBag_00000200(void* layout, u32 id);
extern "C" void* f_DllBag_00000760(u32 size, void* heap);
extern "C" void f_DllBag_000008A8(void* list, u32 up, u32 down);
extern "C" void f_DllBag_000001E8(void* layout, u32 a1, u32 pane, u32 hide);
extern "C" void f_DllBag_00000758(void* model, u32 which, s32 value);
struct t_DllBag_000008A0 {
    t_DllBag_000008A0(const Unk_DllBag_ListSetup* setup, u32 a2);
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBag_00000760(size, heap); }
    u8 unk_0[0xE0];
};

#endif
