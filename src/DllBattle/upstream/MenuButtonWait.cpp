// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuButtonWait.cpp
#include "types.h"
#include "DllBattle/upstream/MenuButtonWait.h"

// The buttons of a menu: what a pressed one starts, and the wait for its animation
// (all names are guesses).

struct Unk_DllBattle_ButtonRow_MenuButtonWait;
struct Unk_DllBattle_Box;
struct Unk_DllBattle_Menu;

extern "C" {
extern const Unk_DllBattle_ButtonRow_MenuButtonWait data_DllBattle_000D83B0[];
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_000015E8(void*, void*, u32);
void f_DllBattle_00001608(void*);
void f_DllBattle_00001610(void*);
bool f_DllBattle_00001BA8(void*);
u32 f_DllBattle_00001BB0(void*);
bool f_DllBattle_00001D70(void*, void*, u32);
void f_DllBattle_000A1070(Unk_DllBattle_Menu*);
}

static void Go(Unk_DllBattle_Menu* me, u8 to, u8 now) {
    switch (to) {
        case 0:
            f_DllBattle_00001608(me->cursor);
            break;
        case 1:
        case 2:
        case 3:
            f_DllBattle_00001610(me->cursor);
            break;
    }
    me->step = to;
    me->now = now;
}

//! DllBattle:0x000A0EF0 f_DllBattle_000A0EF0
extern "C" void f_DllBattle_000A0EF0(Unk_DllBattle_Menu* me) {
    switch (me->step) {
        case 0:
            if (me->closing != 0) {
                f_DllBattle_000A1070(me);
                return;
            }
            if (f_DllBattle_00001BA8(me->cursor)) {
                me->kind = data_DllBattle_000D83B0[static_cast<u8>(f_DllBattle_00001BB0(me->cursor))].kind;
                me->anim = data_DllBattle_000D83B0[static_cast<u8>(f_DllBattle_00001BB0(me->cursor))].pane;
                Go(me, 1, 3);
            }
            break;
        case 1:
            if (me->anim >= 0xF || f_DllBattle_00001D70(me->tools, me->pane, me->anim)) {
                Go(me, me->now, 4);
            }
            break;
        case 2:
            if (me->box->v14() == 4) {
                f_DllBattle_000015E8(me->tools, me->pane, 0x18);
                Go(me, 3, 4);
            }
            break;
        default:
            f_DllBattle_000003A8(0, 0, 0);
            break;
    }
}
