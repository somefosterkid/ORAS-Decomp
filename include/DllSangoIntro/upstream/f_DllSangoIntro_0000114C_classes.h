#ifndef INCLUDE_DLLSANGOINTRO_UPSTREAM_F_DLLSANGOINTRO_0000114C_CLASSES_H
#define INCLUDE_DLLSANGOINTRO_UPSTREAM_F_DLLSANGOINTRO_0000114C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSangoIntro_0000114C.cpp; names are guesses
#include "types.h"

// Names are guesses; only the offsets come from the game.
struct Unk_MovieScene {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x254];
    void* unk_268;
    u8 pad_26C[2];
    u8 unk_26E;
    u8 pad_26F[0x69];
    u32 m_last;
};

struct Unk_Movie { u8 pad_0[0xC]; Unk_MovieScene* m_scene; };

struct Unk_MovieSlot { Unk_Movie* m_movie; u32 m_id; };

struct Unk_IntroPlayer {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    void* unk_C;
    void* unk_10;
    Unk_Movie* m_movie;
    u8 pad_18[0x10];
    u8 m_isDone;
    u8 pad_29[0x6B];
    u8 m_isRunning;
    u8 pad_95[3];
    u32 m_step;
    u32 unk_9C;
    u8 unk_A0;
    u8 pad_A1[0xB];
    u32 m_id;
    u8 unk_B0;
    u8 pad_B1[7];
    void* unk_B8;
    Unk_MovieSlot m_next;
    u8 unk_C4;
    u8 m_isSwapped;
    u8 pad_C6[2];
    u32 m_frame;
    u8 unk_CC;
};


#endif
