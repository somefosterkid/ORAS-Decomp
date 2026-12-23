#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEPANELMOVEINFO_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEPANELMOVEINFO_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePanelMoveInfo.cpp: the classes of that file; names are guesses
#include "DllBattle/BtlPanels.h"

struct Unk_DllBattle_MoveInfoPanel {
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
    u8 unk_2C[0xb4];
    void* unk_E0;  // the layout
    u8 unk_E4[0x10];
    Unk_DllBattle_PokeParam* unk_F4;
    u16 unk_F8;  // the move
    u8 unk_FA[6];
    void* unk_100;
};

struct Unk_DllBattle_MarkButton {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
};

struct Unk_DllBattle_KindNames {
    u32 ids[3];
};

struct Unk_DllBattle_BattleStrings {
    u32 unk_0;
    void* unk_4;
};

#endif
