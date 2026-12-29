#ifndef INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_00002AB0_CLASSES_H
#define INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_00002AB0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPuzzle_00002AB0.cpp; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_PuzzleView { u8 pad[0x20]; void* m_input; };

struct Unk_PuzzlePanel {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_PuzzleView* m_view;
    u8 pad10[0x2C];
    void* m_layout;
    u8 pad40[0x14];
    s32 m_wait;
    u8 pad58[0xA];
    u8 m_closed;
};


#endif
