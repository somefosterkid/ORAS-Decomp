#ifndef INCLUDE_DLLBATTLE_UPSTREAM_SWITCHCASES_000A393C_H
#define INCLUDE_DLLBATTLE_UPSTREAM_SWITCHCASES_000A393C_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/btl/app/PokeList/SwitchCases_000A393C.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBattle_PanelMode2 {
    u8 pad_0[0x120];
    void* unk_120;
    u8 pad_124[0x8];
    u8 unk_12C;
    u8 unk_12D;
};

struct Unk_DllBattle_RowPanel {
    u8 pad_0[0x24];
    u8 unk_24;
    u8 pad_25[0xaf];
    u8 unk_D4;
    u8 pad_D5[0x7];
    u8 unk_DC;
    u8 pad_DD[0x37];
    u8 unk_114;
    u8 pad_115[0x3];
    void* unk_118;
    u8 pad_11C[0x8];
    void* unk_124;
    u8 pad_128[0x6];
    u8 unk_12E;
};

struct Unk_DllBattle_RowEntry {
    u8 pad_0[8];
    void* unk_8;
};

#endif
