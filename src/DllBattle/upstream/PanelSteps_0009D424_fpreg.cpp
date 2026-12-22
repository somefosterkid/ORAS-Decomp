//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/PanelSteps_0009D424.cpp
#include "DllBattle/BtlPanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x0009E09C f_DllBattle_0009E09C
extern "C" void f_DllBattle_0009E09C(Btl_PanelStep5* panel) {
    SetDone(panel, false);
    panel->unk_E3 = 8;
    SetMode(panel, 0, 3)->number = 0x88;
    f_DllBattle_00054FC8(panel);
    u32 before = f_DllBattle_00001DD0(panel->unk_F4);
    f_DllBattle_00000550(panel->unk_F4, 0);
    f_DllBattle_000016E8(panel->unk_4, panel->unk_F4, 0xF, 1, 1);
    f_DllBattle_00001DD8(panel->unk_F4);
    f_DllBattle_000016E0(panel->unk_4, panel->unk_F4, 0xF);
    f_DllBattle_00000550(panel->unk_F4, before);
    f_DllBattle_000016E0(panel->unk_4, panel->unk_F4, 0xF);
    f_DllBattle_000016E0(panel->unk_4, panel->unk_F4, 0x10);
    f_DllBattle_000016E8(panel->unk_4, panel->unk_F4, 0xF, 1, 1);
}
