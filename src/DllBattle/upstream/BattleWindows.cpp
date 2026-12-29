// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleWindows.cpp
#include "DllBattle/upstream/BattleCommander.h"
#include "DllBattle/upstream/BattleScreen.h"
#include "DllBattle/upstream/BattleWindows.h"

extern "C" {
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
void* f_DllBattle_00000210(void*, u32);
bool f_DllBattle_00000480(u32, u32);
unsigned long long f_DllBattle_00000898();
void f_DllBattle_000008A0(void*, u32);
void f_DllBattle_000008A8(void*, u32, u32);
bool f_DllBattle_00000960(void*);
void f_DllBattle_000648E8(void*, void*);
}

static void Show(Unk_DllBattle_Pane_BattleWindows* pane, bool on) {
    pane->shown = on ? (pane->shown & 0xFE) | 1 : pane->shown & 0xFE;
}
//! DllBattle:0x000282D4 f_DllBattle_000282D4
extern "C" void f_DllBattle_000282D4(Unk_DllBattle_Marks_BattleWindows* me) {
    if (!me->voice->v170()) {
        Show(me->unk_C4, true);
        bool on = me->voice->v60();
        Show(me->unk_C8, on);
    }
}

static Unk_DllBattle_Clock Now() {
    Unk_DllBattle_Clock now;
    now.at = f_DllBattle_00000898();
    return now;
}

static void Start(Unk_DllBattle_Watch* watch) {
    watch->at = Now().at;
}

static void Set(void* pad) {
    f_DllBattle_000008A8(pad, 4, 4);
    f_DllBattle_000008A8(pad, 5, 5);
    f_DllBattle_000008A8(pad, 6, 6);
    f_DllBattle_000008A8(pad, 7, 7);
    f_DllBattle_000008A8(pad, 8, 8);
    f_DllBattle_000008A8(pad, 9, 9);
}

//! DllBattle:0x00028B94 f_DllBattle_00028B94
extern "C" void f_DllBattle_00028B94(Unk_DllBattle_Pad* me) {
    if (me->unk_11F == 0) {
        Unk_DllBattle_Watch* watch = &me->unk_C8;
        Start(watch);
        watch = &me->unk_E0;
        Start(watch);
        me->unk_11F = 1;
        void* p = f_DllBattle_00000200(f_DllBattle_00000190());
        if (p != 0) {
            f_DllBattle_000008A0(f_DllBattle_00000210(p, 0), 0);
            Set(f_DllBattle_00000208(p, 0));
            Set(f_DllBattle_00000208(p, 1));
        }
    }
}
