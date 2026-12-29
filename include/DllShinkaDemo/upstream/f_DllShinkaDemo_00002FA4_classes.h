#ifndef INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_00002FA4_CLASSES_H
#define INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_00002FA4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllShinkaDemo_00002FA4.cpp; names are guesses
#include "types.h"

// Names are guesses.
class Unk_EvolutionScene;
typedef void (Unk_EvolutionScene::*Unk_Step)();
struct Unk_ScreenWork_f_DllShinkaDemo_00002FA4 {
    u8 pad_0[0x18];
    void* m_window;
    u8 pad_1C[0x50];
    void* m_cursor;
    u32 m_messageSet;
    u32 unk_74;
    u32 m_wordSet;
};

struct Unk_ScreenRoot {
    Unk_ScreenWork_f_DllShinkaDemo_00002FA4* m_work;
};

struct Unk_DemoOwner {
    u8 pad_0[8];
    Unk_ScreenRoot* m_screen;
    u8 pad_C[0x1c];
    u32 m_pokemon;
};

struct Unk_AskForget {
    u8 pad_0[8];
    u32 m_state;
    u8 pad_C[4];
    Unk_Step m_next;
    u8 pad_18[0xc];
    u32 m_message;
    u8 m_isWaiting;
    u8 pad_29[3];
    u32 m_answer;
    u8 pad_30[8];
    u16 m_waza;
};


#endif
