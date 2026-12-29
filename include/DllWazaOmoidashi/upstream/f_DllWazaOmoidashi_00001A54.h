#ifndef INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_00001A54_H
#define INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_00001A54_H

// from lovinitvernon/oras-decomp (CC0), src/DllWazaOmoidashi/unsorted/f_DllWazaOmoidashi_00001A54.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllWazaOmoidashi_00001A54__DllWazaOmoidashi_0x00001A54.cpp
#include "types.h"
// The step of the move relearner that asks whether the chosen move is learned. All names but the addresses are guesses.
struct Unk_DllWazaOmoidashi_Screen {
    u8 pad_0[0x7C];
    void* m_lower;
    u8 pad_80[4];
    void* m_contest;
    u8 pad_88[8];
    bool m_isContest;
};
struct Unk_DllWazaOmoidashi_Param_f_DllWazaOmoidashi_00001A54 {
    u8 pad_0[4];
    void* m_pokemon;
    u32 m_slot;
    u8 pad_C[4];
    u8 m_result;
    u8 pad_11;
    u16 m_move;
};
struct Unk_DllWazaOmoidashi_Work {
    u8 pad_0[0x3C];
    Unk_DllWazaOmoidashi_Param_f_DllWazaOmoidashi_00001A54* m_param;
    Unk_DllWazaOmoidashi_Screen* m_screen;
};

#endif
