#ifndef INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_000157A8_H
#define INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_000157A8_H

// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_000157A8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBox_000157A8__DllBox_0x000157A8.cpp
#include "types.h"
// Structure and member names are guesses.
struct Select { u8 unk_0[0x1E]; u8 slot; u8 unk_1F; u16 box; };
struct Vec4_f_DllBox_000157A8 { f32 x, y, z, w; };
struct Panel { u32 unk_0; void* layout; };
struct View {
    u8 unk_0[0x4F4];
    u8 slot;
    u8 box;
    u8 flagA;
    u8 flagB;
    u8 unk_4F8;
    u8 last;
    u8 unk_4FA[2];
    void* party;
    u8 unk_500[0x50];
    void Mark(u8 a, u8 b, u8 on, u8 other)
    {
        slot = a;
        box = b;
        flagA = on;
        flagB = other;
    }
    void Clear()
    {
        slot = 0xFF;
        box = 0xFF;
        flagA = 0;
        flagB = 0;
        last = 0xFF;
    }
};
struct Parts_f_DllBox_000157A8 {
    Panel* panel;
    u32 unk_4;
    View view;
    u32 step;
};
struct Seq { u32 unk_0; Select select; u8 unk_28[0x50 - 0x28]; Parts_f_DllBox_000157A8* parts; };

#endif
