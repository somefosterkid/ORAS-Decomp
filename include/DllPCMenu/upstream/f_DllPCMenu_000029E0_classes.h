#ifndef INCLUDE_DLLPCMENU_UPSTREAM_F_DLLPCMENU_000029E0_CLASSES_H
#define INCLUDE_DLLPCMENU_UPSTREAM_F_DLLPCMENU_000029E0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPCMenu_000029E0.cpp; names are guesses
#include "types.h"

struct Unk_PCMenuSave {
    u8 unk_0[0x13140];
    u8 m_flags[0x508];
    u8 m_boxes[0x4454];
    u8 m_records[4];
};

struct Unk_PCMenuGame {
    Unk_PCMenuSave* m_save;
};

struct Unk_PCMenuManager {
    u8 unk_0[0x1C];
    Unk_PCMenuGame* m_game;
};

struct Unk_PCMenuParam {
    u8 unk_0[0x14];
    Unk_PCMenuManager* m_manager;
};

struct Unk_PCMenuState {
    u32 unk_0;
    Unk_PCMenuManager* m_manager;
    u32 m_user;
    u8 unk_C;
    u8 unk_D;
    u8 unk_E;
    u8 unk_F;
    u8 unk_10;
    u8 unk_11;
};

struct Unk_PCMenuWork {
    u32 unk_0;
    Unk_PCMenuState m_state;
};

struct Unk_PCMenuProc {
    u8 unk_0[0x24];
    Unk_PCMenuWork* m_work;
};


#endif
