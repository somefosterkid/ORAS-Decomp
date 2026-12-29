#ifndef INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_0000C474_H
#define INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_0000C474_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllTownmap_0000C474.cpp; names are guesses
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.


extern "C" void f_DllTownmap_00000198(void*, u32);
struct Unk_Cell { u32 unk_0[3]; };
struct Unk_Line { u32 unk_0; u16 unk_4; u16 unk_6; u32 unk_8; Unk_Cell unk_C[12]; u32 unk_9C; };
struct Unk_CellOwner { virtual void vf0(Unk_Cell*); };
struct Unk_Button { u32 unk_0; u32 unk_4; };
struct Unk_Page { u32 unk_0[4]; Unk_Button unk_10[6]; };

#endif
