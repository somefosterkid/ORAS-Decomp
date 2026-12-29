#ifndef INCLUDE_DLLFIELDEVENTSECRETBASEMYBASEPC_UPSTREAM_F_DLLFIELDEVENTSECRETBASEMYBASEPC_00000878_H
#define INCLUDE_DLLFIELDEVENTSECRETBASEMYBASEPC_UPSTREAM_F_DLLFIELDEVENTSECRETBASEMYBASEPC_00000878_H

// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventSecretBaseMyBasePc/unsorted/f_DllFieldEventSecretBaseMyBasePc_00000878.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN5field10secretBase6layout12StateEndFade3vf4Ev__DllFieldEventSecretBaseMyBasePc_0x00000878.cpp
#include "types.h"
#include "Unk_SaveBlock.h"
// Leaves the secret base layout: waits for the fade, puts the base back and ends. StateEndFade is the game's name;
// every other name is a guess.
struct Unk_DllFieldEventSecretBaseMyBasePc_BaseManager { u8 pad_0[0x2C]; void* m_layout; };
struct Unk_DllFieldEventSecretBaseMyBasePc_FieldRoot {
    u8 pad_0[0x1A0];
    Unk_DllFieldEventSecretBaseMyBasePc_BaseManager* m_manager;
    u8 pad_1A4[0x54];
    void* m_place;
};
struct Unk_DllFieldEventSecretBaseMyBasePc_GameData { Unk_SaveBlock* m_save; };
struct Unk_DllFieldEventSecretBaseMyBasePc_Game { u8 pad_0[0x1C]; Unk_DllFieldEventSecretBaseMyBasePc_GameData* m_data; };
struct Unk_DllFieldEventSecretBaseMyBasePc_LayoutWork {
    u8 pad_0[0x1C];
    u32 m_isDone;
    u8 pad_20[0x48];
    void* m_place;
    Unk_DllFieldEventSecretBaseMyBasePc_FieldRoot* m_field;
    Unk_DllFieldEventSecretBaseMyBasePc_Game* m_game;
    void* m_window;
    u8 pad_78[0x10];
    s8 m_isChanged;
};
struct Unk_DllFieldEventSecretBaseMyBasePc_CameraMode {
    void Set(u16 mode) { m_mode = mode; }
    u16 m_mode;
};
struct Unk_DllFieldEventSecretBaseMyBasePc_Camera { u8 pad_0[0xBC8]; Unk_DllFieldEventSecretBaseMyBasePc_CameraMode m_mode; };
struct Unk_DllFieldEventSecretBaseMyBasePc_EventPlayer { u8 pad_0[0xC]; void* m_model; };

#endif
