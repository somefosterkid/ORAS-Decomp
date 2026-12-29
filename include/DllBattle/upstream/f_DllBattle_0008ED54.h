#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0008ED54_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0008ED54_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0008ED54.cpp: the classes of that file; names are guesses
#include "DllBattle/upstream/SceneCommands.h"

struct Unk_DllBattle_Two {
    u32 a;
    u32 b;
};

struct Unk_DllBattle_Looks {
    u8 unk_0[0xB0];
    Unk_DllBattle_Two own[3];
    Unk_DllBattle_Two other[3];
};

struct Unk_DllBattle_Panels {
    u8 unk_0[0xFE];
    u8 own;
    u8 other;
};

struct Unk_DllBattle_Gauges_f_DllBattle_0008ED54 {
    u8 unk_0[0x288];
    Unk_DllBattle_Panels panels;
    u8 unk_388[0x10];
    Unk_DllBattle_Two own;
    Unk_DllBattle_Two other;
    void SetOwn(const Unk_DllBattle_Two& look) { Unk_DllBattle_Panels& p = panels; p.own = 1; own = look; }
    void SetOther(const Unk_DllBattle_Two& look) { Unk_DllBattle_Panels& p = panels; p.other = 1; other = look; }
};

#endif
