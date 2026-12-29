#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00054524_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00054524_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00054524.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_00054524__DllBattle_0x00054524.cpp
// Type and field names are guesses; only the offsets, values and calls are the game's.
#include "DllBattle/upstream/BattleTypes.h"

struct Unk_DllBattle_MoveRow_f_DllBattle_00054524 {
    u8 slot;
    u8 unk_1[3];
    u32 button;
    u32 w8;
    u32 panes[6];
    u8 icon;
    u8 unk_25[3];
    u32 w28[16];
};
struct Unk_DllBattle_ButtonRow_f_DllBattle_00054524 {
    u8 slot;
    u8 id;
    u8 unk_2[6];
    void* text;
    u8 unk_C[3];
    u8 paneOn;
    u8 paneOff;
    u8 unk_11[7];
};
struct Unk_DllBattle_Source_f_DllBattle_00054524 {
    virtual void* v00();
};
struct Unk_DllBattle_MoveMenu_f_DllBattle_00054524 {
    u32 unk_0;
    u8 tools[0x1c];
    Unk_DllBattle_Source_f_DllBattle_00054524* source;
    u8 unk_24[0xB5];
    u8 uD9;
    u8 who;
    u8 unk_DB[5];
    u8 uE0;
    u8 unk_E1[0x13];
    void* pane;
    u8 unk_F8[4];
    void* buttons;
};

#endif
