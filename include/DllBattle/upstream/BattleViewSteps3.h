#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEVIEWSTEPS3_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEVIEWSTEPS3_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewSteps3.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/PanelSpeech.h"

// Steps of the panels and of the parts that run beside the view
// (all names are guesses).

struct Unk_DllBattle_Pn;
struct Unk_DllBattle_Steps;
struct Unk_DllBattle_Proc;

struct Unk_DllBattle_Pn {
    u8 unk_0[0x8];
    u8 b8;
    u8 unk_9[0x53];
    u8 p5C[4];
    u8 unk_60[0x40];
    u8 on;
    u8 pA1[4];
    u8 unk_A5[0x3];
    u8 pA8[4];
    u8 unk_AC[0x38];
    void* sheet;
    u8 unk_E8[0x8];
    u8 uF0;
    u8 unk_F1[0x3];
    u32 uF4;
};

struct Unk_DllBattle_Steps {
    u8 unk_0[0xF0];
    s32 step;
    u8 unk_F4[0x9C];
    Unk_DllBattle_Pn* panel;
};

struct Unk_DllBattle_Proc {
    u8 unk_0[0x3C];
    void* main;
    s32 step;
    u32 sub;
};

struct Unk_DllBattle_WaitPanel {
    u8 unk_0[0x48];
    u8 kind;
    u8 unk_49[0x3];
    Unk_PanelSpeech* speech;
    u8 unk_50[0x18];
    Unk_PanelHold* hold;
    u8 unk_6C[0x24];
    s32 step;
};

#endif
