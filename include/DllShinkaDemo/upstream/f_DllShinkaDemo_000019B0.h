#ifndef INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_000019B0_H
#define INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_000019B0_H

// from lovinitvernon/oras-decomp (CC0), src/DllShinkaDemo/unsorted/f_DllShinkaDemo_000019B0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllShinkaDemo_000019B0__DllShinkaDemo_0x000019B0.cpp
#include "types.h"

// The yes/no choice of the evolution scene: input turned into an action, then the action done. Names are guesses.

struct Unk_DllShinkaDemo_ShinkaUi {
    u32 unk_0;
    void* m_pad;
    u32 unk_8;
    void* m_buttons;
    u32 unk_10;
    void* m_touch;
};
struct Unk_DllShinkaDemo_ShinkaTop {
    u8 unk_0[0x18];
    void* m_layout;
    u8 unk_1C[0x50];
    void* m_cursor;
};
struct Unk_DllShinkaDemo_ShinkaSystem {
    Unk_DllShinkaDemo_ShinkaTop* m_top;
    Unk_DllShinkaDemo_ShinkaUi* m_ui;
};
struct Unk_DllShinkaDemo_ShinkaGame {
    u32 unk_0;
    u32 unk_4;
    Unk_DllShinkaDemo_ShinkaSystem* m_system;
};
struct Unk_DllShinkaDemo_ShinkaChoice {
    u8 unk_0[0x2C];
    u32 m_at;
};

#endif
