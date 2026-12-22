// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/PanelSteps_0009D424.cpp
#include "DllBattle/BtlPanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x0009D424 f_DllBattle_0009D424
extern "C" void f_DllBattle_0009D424(Btl_PanelStep5* panel) {
    SetDone(panel, false);
    panel->unk_E3 = 8;
    SetMode(panel, 0, 3)->number = 0x88;
    f_DllBattle_00054FC8(panel);
    SetMode(panel, 1, 2);
    panel->unk_E3 = 7;
    panel->number = 0xF;
    f_DllBattle_000016E8(panel->unk_4, panel->unk_F4, 0xF, 1, 1);
    f_DllBattle_0005BB9C(1);
}

//! DllBattle:0x0009D4DC f_DllBattle_0009D4DC
extern "C" void f_DllBattle_0009D4DC(Btl_PanelStep5* panel) {
    SetDone(panel, false);
    panel->unk_E3 = 8;
    SetMode(panel, 0, 3)->number = 0x88;
    f_DllBattle_00054FC8(panel);
    SetMode(panel, 1, 2);
    panel->unk_E3 = 7;
    panel->number = 0x10;
    f_DllBattle_000016E8(panel->unk_4, panel->unk_F4, 0x10, 1, 1);
    f_DllBattle_0005BB9C(0);
}
