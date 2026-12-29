#ifndef INCLUDE_DLLNUTS_UPSTREAM_F_DLLNUTS_00007010_H
#define INCLUDE_DLLNUTS_UPSTREAM_F_DLLNUTS_00007010_H

// from lovinitvernon/oras-decomp (CC0), src/DllNuts/unsorted/f_DllNuts_00007010.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllNuts_00007010__DllNuts_0x00007010.cpp
#include "types.h"

// All type and field names in this file are guesses.
struct Unk_DllNuts_NutsGoal {
    u32 m_id;
    u32 m_frames;
    u32 m_lives;
};

struct Unk_DllNuts_NutsMark {
    u8 pad_0[0x1C];
    u8 m_step;
    u8 pad_1D[3];
    u32 m_count;
};

struct Unk_DllNuts_NutsWaves {
    u32 unk_0;
    u32 m_kind;
    u8 pad_8[0x90];
    u32 unk_98;
    u32 unk_9C;
    u32 unk_A0;
    s32 unk_A4;
    s32 unk_A8;
    u32 m_delay;
    u32 m_length;
    f32 m_rate;
};

struct Unk_DllNuts_NutsWaveRow {
    u8 pad_0[0xC];
    u32 m_delay;
    u8 pad_10[0xC];
    u32 m_length;
    u8 pad_20[0xF78 - 0x20];
};

struct Unk_DllNuts_NutsSave {
    u8 pad_0[0x1228];
    u8 m_scores[4];
};

struct Unk_DllNuts_NutsGame {
    Unk_DllNuts_NutsSave* m_save;
};

struct Unk_DllNuts_NutsWork {
    u8 pad_0[0x2C];
    Unk_DllNuts_NutsGame* m_game;
    u32 unk_30;
    Unk_DllNuts_NutsGoal m_goal;
    u16 m_best;
    u8 m_bestRank;
    u8 pad_43;
    u32 m_score;
    u8 pad_48[8];
    u8 unk_50;
    u8 unk_51;
    u8 pad_52[6];
    u32 m_kind;
    u8 pad_5C[0xC];
    void* m_panel;
    u8 pad_6C[0xC];
    Unk_DllNuts_NutsMark* m_mark;
    void* m_nuts;
    Unk_DllNuts_NutsWaves* m_waves;
    u32 unk_84;
    void* m_pokemon;
    Unk_DllNuts_NutsMark* m_reward;
};

#endif
