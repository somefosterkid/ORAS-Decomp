#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0000C7B4_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0000C7B4_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0000C7B4.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllSangoZukan_0000C7B4__DllSangoZukan_0x0000C7B4.cpp
#include "types.h"

// How the groups of a Pokedex info page are switched on, with the few species that need their
// own handling. All names are guesses.

struct Unk_DllSangoZukan_TrifleSwitch_f_DllSangoZukan_0000C7B4 {
    u32 m_visible : 1;
    u32 m_step : 3;
    u32 m_kind : 4;
    u32 m_c : 4;
    u32 m_d : 4;
    u32 m_e : 4;
    u32 m_f : 4;
    u32 m_g : 4;
    u32 m_h : 4;
};

struct Unk_DllSangoZukan_TrifleRow_f_DllSangoZukan_0000C7B4 {
    Unk_DllSangoZukan_TrifleSwitch_f_DllSangoZukan_0000C7B4 m_bits;
    u32 unk_4;
};

struct Unk_DllSangoZukan_TrifleFunc_f_DllSangoZukan_0000C7B4 {
    void* unk_0;
    void* m_model;
    u32 m_species;
    u32 unk_C;
    u32 unk_10;
    s32 m_count;
    Unk_DllSangoZukan_TrifleRow_f_DllSangoZukan_0000C7B4 m_rows[1];
};

#endif
