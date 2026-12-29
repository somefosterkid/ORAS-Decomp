#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000A3EFC_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000A3EFC_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000A3EFC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_000A3EFC__DllBattle_0x000A3EFC.cpp
#include "types.h"

// The panel with the details of one of a pokemon's moves. All names are guesses.
struct Unk_DllBattle_PokeParam;

struct Unk_DllBattle_MoveInfoPanel_f_DllBattle_000A3EFC {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void ShowNumber(void* layout, u32 pane, u32 value, u32 digits, u32, u32);

    u8 unk_4[0x18];
    void* unk_1C;
    u8 unk_20[8];
    u32 unk_28;
    u8 unk_2C[0xa8];
    Unk_DllBattle_PokeParam* unk_D4;
    u8 unk_D8;  // the move's slot
    u8 unk_D9[7];
    void* unk_E0;  // the layout
    u8 unk_E4[0x10];
    void* unk_F4;
};

struct Unk_DllBattle_KindNames_f_DllBattle_000A3EFC {
    u32 ids[3];
};

struct Unk_DllBattle_BattleStrings_f_DllBattle_000A3EFC {
    u32 unk_0;
    void* unk_4;
};


struct t_DllBattle_00001668 {
    t_DllBattle_00001668(u32 sheet, u32 kind);
    u32 unk_0[5];
};

#endif
