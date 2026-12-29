#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEWINDOWS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEWINDOWS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleWindows.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleCommander.h"
#include "DllBattle/upstream/BattleScreen.h"

// Small parts of the battle screen (guesses).

struct Unk_DllBattle_Asked_BattleWindows {
    u32 unk_0;
    u8* unk_4;
    Btl_Rule* rule;
    u8 unk_C;
};

struct Unk_DllBattle_Pane_BattleWindows {
    u8 unk_0[0xB7];
    u8 shown;
};

struct Unk_DllBattle_Marks_BattleWindows {
    void* unk_0;
    Unk_Voice* voice;
    u8 unk_8[0xBC];
    Unk_DllBattle_Pane_BattleWindows* unk_C4;
    Unk_DllBattle_Pane_BattleWindows* unk_C8;
};

struct Unk_DllBattle_Watch {
    u8 unk_0[0x10];
    unsigned long long at;
};

struct Unk_DllBattle_Pad {
    u8 unk_0[0xC8];
    Unk_DllBattle_Watch unk_C8;
    Unk_DllBattle_Watch unk_E0;
    u8 unk_F8[0x27];
    u8 unk_11F;
};

struct Unk_DllBattle_Clock {
    unsigned long long at;
};

struct Unk_DllBattle_Owned_BattleWindows {
    virtual ~Unk_DllBattle_Owned_BattleWindows();
};

struct Unk_DllBattle_Window {
    void* unk_0;
    Unk_Voice* voice;
    u8 unk_8[8];
    Unk_DllBattle_Owned_BattleWindows* unk_10;
    Unk_DllBattle_Owned_BattleWindows* unk_14;
    u8 unk_18[4];
};

#endif
