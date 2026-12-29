// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewSteps3.cpp
#include "DllBattle/upstream/PanelSpeech.h"
#include "DllBattle/upstream/BattleViewSteps3.h"

extern "C" {
void f_DllBattle_00036074(Unk_DllBattle_WaitPanel* me);
bool f_DllBattle_00014740(void*, u32*);
bool f_DllBattle_00019FE4(void*, u32*);
bool f_DllBattle_0001A2C8(void*, u32*);
void f_DllBattle_00036604(void*);
void f_DllBattle_0005BB9C(u32);
void f_DllBattle_0005C3DC(void*, void*);
bool f_DllBattle_0005C618(void*);
void f_DllBattle_0005EBD0(void*, u32);
}

static bool IsKind(const Unk_DllBattle_WaitPanel* me, u32 kind) {
    return me->kind == kind;
}
//! DllBattle:0x00036710 f_DllBattle_00036710
extern "C" void f_DllBattle_00036710(Unk_DllBattle_WaitPanel* me) {
    if (me->speech == 0) {
        return;
    }
    switch (me->step) {
        case 0:
            me->speech->Update();
            if (!me->speech->GetDone()) {
                return;
            }
            if (me->speech != 0) {
                me->speech->Show(0);
            }
            me->step++;
            if (IsKind(me, 7) && !me->hold->GetOver()) {
                return;
            }
            // fall through
        case 1:
            f_DllBattle_00036074(me);
            if (me->speech != 0) {
                me->speech->Show(1);
                me->speech->Close();
            }
            me->step = 0;
            break;
    }
}
