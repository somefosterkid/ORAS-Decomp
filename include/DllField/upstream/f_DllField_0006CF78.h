#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0006CF78_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0006CF78_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0006CF78.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_0006CF78__DllField_0x0006CF78.cpp
#include "types.h"
#include "Vec3.h"
// Slides from one page of a set of four to the next, or sets them up again. Type, field and helper names are guesses.
struct Unk_DllField_Pane_f_DllField_0006CF78 { u8 pad_0[0xB7]; u8 m_flags; };
struct Unk_DllField_Pages_f_DllField_0006CF78 {
    u8 pad_0[0x68];
    void* m_layout;
    u8 pad_6C[0x10];
    void* m_player;
    u8 pad_80[0x25];
    u8 m_isSliding;
};

#endif
