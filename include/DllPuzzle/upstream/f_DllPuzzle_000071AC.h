#ifndef INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_000071AC_H
#define INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_000071AC_H

// from lovinitvernon/oras-decomp (CC0), src/DllPuzzle/unsorted/f_DllPuzzle_000071AC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllPuzzle_000071AC__DllPuzzle_0x000071AC.cpp
#include "types.h"
// Makes the menu of the puzzle's upper or lower screen. All names but the addresses are guesses.
struct Unk_DllPuzzle_MenuParam {
    u32 m_kind;
    s16 m_x;
    s16 m_y;
    s16 m_offsetX;
    s16 m_offsetY;
    f32 m_width;
    u32 m_rows;
    u32 unk_14;
    u32 unk_18;
};
struct Unk_DllPuzzle_MenuItem { u32 unk_0[4]; };
class t_DllPuzzle_00000580 {
public:
    t_DllPuzzle_00000580(void* heap, const Unk_DllPuzzle_MenuParam* param);
    u8 unk_0[0x3C];
};
struct t_DllPuzzle_000005B0 {  // the text buffer, known by its destructor
    ~t_DllPuzzle_000005B0();
    u8 unk_0[0x10];
};
struct t_DllPuzzle_00000588 : t_DllPuzzle_000005B0 {  // the same, known by its constructor
    t_DllPuzzle_00000588(u32 length, void* heap);
};
struct Unk_DllPuzzle_PuzzleSystem {
    void* m_heap;
    u8 pad_4[0x1C];
    void* m_messages;
    u8 pad_24[8];
    const u8* m_mode;
};
struct Unk_DllPuzzle_PuzzleOwner {
    u8 pad_0[0xC];
    Unk_DllPuzzle_PuzzleSystem* m_system;
};

#endif
