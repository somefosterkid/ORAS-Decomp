//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuMoves.cpp
#include "DllBattle/upstream/Menus.h"
#include "DllBattle/upstream/MenuMoves.h"

// The menus that ask for a move, for one, two or three pokemon: their buttons, rows and animations (guesses).

extern "C" {
extern const Unk_DllBattle_PlaceRow data_DllBattle_000D8FC0[];
extern const Unk_DllBattle_MoveRowB data_DllBattle_000D90A0[];
extern const u32 data_DllBattle_000D9384[];
extern const Unk_MenuButton data_DllBattle_000D9468[];
extern const Unk_DllBattle_MoveRow data_DllBattle_000D9528[];
extern const u32 data_DllBattle_000D9840[];
extern const Unk_MenuButton data_DllBattle_000D9924[];
extern const Unk_DllBattle_MoveRow data_DllBattle_000D99FC[];
extern const u32 data_DllBattle_00104D2C[];
extern const u32 data_DllBattle_00104D50[];
void f_DllBattle_00000958(Unk_DllBattle_LoadArgs_MenuMoves*, void*, u32, u32);
void* f_DllBattle_00000B70(void*, void*, const Unk_DllBattle_LoadArgs_MenuMoves*, u32, u32, u32);
void f_DllBattle_00000B78(void*, void*, u32);
void f_DllBattle_00000BA0(Unk_DllBattle_LoadArgs_MenuMoves*);
void f_DllBattle_00001720(void*, void*, u32, void*, u32, u32, u32, u32, u32, u32, void*);
void* f_DllBattle_000018B0(void*, void*, void*, void*, u32, const void*, u32, u32, const void*, u32, u32, u32);
bool f_DllBattle_00001BA8(void*);
u32 f_DllBattle_00001BB0(void*);
void* f_DllBattle_00001CA0(void*, void*, void*, u32, u32);
void f_DllBattle_000565E4(void*, void*, u32);
void f_DllBattle_000576A0(void*, void*);
void f_DllBattle_00057C44(void*, void*, u32);
void f_DllBattle_00057E3C(void*, void*);
void f_DllBattle_00057EE0(void*, void*);
void f_DllBattle_000995C0(void*);
void f_DllBattle_0009D734(void*);
void f_DllBattle_0009D968(void*);
}

static void Go(Unk_DllBattle_MoveMenu_MenuMoves* me, u8 state, u8 next) {
    switch (state) {
        case 0:
            f_DllBattle_00001608(me->buttons_FC);
            break;
        case 1:
        case 2:
            f_DllBattle_00001610(me->buttons_FC);
            break;
    }
    me->state_104 = state;
    me->next_105 = next;
}

static void Step(Unk_DllBattle_MoveMenu_MenuMoves* me) {
    if (me->at_106 < 0x87 && !f_DllBattle_00001D70(me->texts, me->layout_F4, me->at_106)) {
        return;
    }
    f_DllBattle_000016E0(me->texts, me->layout_F4, me->at_106);
    Go(me, me->next_105, 3);
}

//! DllBattle:0x0009912C f_DllBattle_0009912C
extern "C" void f_DllBattle_0009912C(Unk_DllBattle_MoveMenu_MenuMoves* me) {
    switch (me->state_104) {
        case 0:
            if (me->chosen_E2 != 0) {
                f_DllBattle_000995C0(me);
                return;
            }
            if (f_DllBattle_00001BA8(me->buttons_FC)) {
                s32 i = 0;
                for (; i < 0xA; i++) {
                    if (data_DllBattle_000D8FC0[i].button == static_cast<u8>(f_DllBattle_00001BB0(me->buttons_FC))) {
                        break;
                    }
                }
                me->kind_E3 = data_DllBattle_000D8FC0[i].kind;
                me->move_E4 = i;
                me->at_106 = data_DllBattle_000D8FC0[i].at;
                Go(me, 1, 2);
            }
            break;
        case 1:
            Step(me);
            break;
    }
}

