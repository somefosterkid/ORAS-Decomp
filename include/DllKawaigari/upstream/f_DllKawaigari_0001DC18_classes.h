#ifndef INCLUDE_DLLKAWAIGARI_UPSTREAM_F_DLLKAWAIGARI_0001DC18_CLASSES_H
#define INCLUDE_DLLKAWAIGARI_UPSTREAM_F_DLLKAWAIGARI_0001DC18_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllKawaigari_0001DC18.cpp; names are guesses
#include "types.h"

struct Unk_Playing {
    u32 m_active;
    u32 m_value;
    u32 m_id;
};

struct Unk_PlayTarget {
    u8 unk_0[0xC];
    void* m_model;  // +0xC
};

struct Unk_Player_f_DllKawaigari_0001DC18 {
    u8 unk_0[0x20];
    void* m_player;           // +0x20
    u8 unk_24[0x14];
    Unk_PlayTarget* m_target; // +0x38
    u8 unk_3C[0xC];
    void* m_layout;           // +0x48
    Unk_Playing m_playing;    // +0x4C
    u8 unk_58[8];
    u32 m_mode;               // +0x60
    u32 m_offsets[3];         // +0x64
};


#endif
