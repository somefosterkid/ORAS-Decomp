// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00054524.cpp
#include "DllBattle/upstream/f_DllBattle_00054524.h"
extern "C" {
extern const Unk_DllBattle_MoveRow_f_DllBattle_00054524 data_DllBattle_000D99FC[];
extern const Unk_DllBattle_ButtonRow_f_DllBattle_00054524 data_DllBattle_000D9924[];
void* f_DllBattle_0005ADD4(Unk_DllBattle_PokeParam*, u32);
Unk_DllBattle_PokeParam* f_DllBattle_00061A04(void*, u32);
void f_DllBattle_000016E0(void*, void*, u32);
u32 f_DllBattle_00000440(void*);
void f_DllBattle_0009F0CC(Unk_DllBattle_MoveMenu_f_DllBattle_00054524*, u32);
void f_DllBattle_000016B0(void*, void*, u32, u32);
void f_DllBattle_000016E8(void*, void*, u32, u32, u32);
void f_DllBattle_00001700(void*, void*, u32, u32);
void f_DllBattle_000016F8(void*, void*, u32, u32);
void f_DllBattle_000582DC(void*, void*, u32, u32);
void f_DllBattle_0009EF2C(Unk_DllBattle_MoveMenu_f_DllBattle_00054524*, u32);
void f_DllBattle_00001600(void*, u32, u32);
void f_DllBattle_0009EB14(Unk_DllBattle_MoveMenu_f_DllBattle_00054524*, u32);
void f_DllBattle_000015F0(void*, u32, u32);
}
//! DllBattle:0x00054524 f_DllBattle_00054524
static Unk_DllBattle_Source_f_DllBattle_00054524* Source(Unk_DllBattle_MoveMenu_f_DllBattle_00054524* me) {
    if (me->source == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->source;
}

static bool IsFree(const Unk_DllBattle_MoveMenu_f_DllBattle_00054524* me) {
    if (!me->uE0) {
        return false;
    }
    if (me->uD9) {
        return false;
    }
    return true;
}
static void ShowState(Unk_DllBattle_MoveMenu_f_DllBattle_00054524* me, u32 button) {
    if (!IsFree(me)) {
        f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9924[button].paneOff, 1, 1);
        f_DllBattle_00001600(me->buttons, button, 0);
        return;
    }
    f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9924[button].paneOn, 1, 1);
    f_DllBattle_000015F0(me->buttons, button, 0);
}
static void ShowMove(Unk_DllBattle_MoveMenu_f_DllBattle_00054524* me, u32 at, const Unk_DllBattle_MoveRow_f_DllBattle_00054524& row, void* move) {
    u32 type = f_DllBattle_00000440(move);
    f_DllBattle_0009F0CC(me, at);
    f_DllBattle_000016B0(me->tools, me->pane, row.panes[0], 1);
    f_DllBattle_000016B0(me->tools, me->pane, row.panes[1], 1);
    f_DllBattle_000016B0(me->tools, me->pane, row.panes[2], 1);
    f_DllBattle_000016B0(me->tools, me->pane, row.panes[3], 1);
    f_DllBattle_000016B0(me->tools, me->pane, row.panes[4], 1);
    f_DllBattle_000016B0(me->tools, me->pane, row.panes[5], 1);
    f_DllBattle_000016E8(me->tools, me->pane, row.icon, 1, 1);
    f_DllBattle_00001700(me->tools, me->pane, row.icon, 0);
    f_DllBattle_000016F8(me->tools, me->pane, row.icon, type);
    f_DllBattle_000582DC(me, me->pane, row.panes[5], type);
    f_DllBattle_0009EF2C(me, at);
}
extern "C" void f_DllBattle_00054524(Unk_DllBattle_MoveMenu_f_DllBattle_00054524* me, u32 at) {
    Unk_DllBattle_PokeParam* who = f_DllBattle_00061A04(Source(me)->v00(), me->who);
    who->GetCore();
    void* move = 0;
    u8 slot = data_DllBattle_000D99FC[at].slot;
    if (who->GetMoveCount() > slot) {
        move = f_DllBattle_0005ADD4(who, slot);
    }
    u32 button = data_DllBattle_000D99FC[at].button;
    f_DllBattle_000016E0(me->tools, me->pane, data_DllBattle_000D9924[button].paneOn);
    f_DllBattle_000016E0(me->tools, me->pane, data_DllBattle_000D9924[button].paneOff);
    if (move == 0) {
        f_DllBattle_0009EB14(me, at);
        f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9924[button].paneOff, 1, 1);
        f_DllBattle_00001600(me->buttons, button, 0);
        return;
    }
    ShowMove(me, at, data_DllBattle_000D99FC[at], move);
    ShowState(me, button);
}
