//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewSteps4.cpp
#include "types.h"
#include "DllBattle/upstream/BattleViewSteps4.h"

// What the view of a battle asks, and how it starts and ends its parts
// (all names are guesses).

struct Unk_DllBattle_Row;
struct Unk_DllBattle_It;
struct Unk_DllBattle_Info;
struct Unk_DllBattle_Vw;
struct Unk_DllBattle_PanelA;
struct Unk_DllBattle_Wz;
struct Unk_DllBattle_Ob_BattleViewSteps4;
struct Unk_DllBattle_Sys_BattleViewSteps4;
struct Unk_DllBattle_Asked;
struct Unk_DllBattle_ViewB;
struct Unk_DllBattle_ScreenB;
struct Unk_DllBattle_PanelB;
struct Unk_DllBattle_Gg;
struct Unk_DllBattle_Rn;
struct Unk_DllBattle_Bs;
struct Unk_DllBattle_Hs;
struct Unk_DllBattle_Lo;
struct Unk_DllBattle_Gs;
struct Unk_DllBattle_Mn;
struct Unk_DllBattle_SceneD;

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

extern "C" {
bool f_DllBattle_00001038(void*);
bool f_DllBattle_000010D0(void*, void*);
bool f_DllBattle_000010E0(void*);
u32 f_DllBattle_000010F8(void*);
u32 f_DllBattle_00001100(void*);
void f_DllBattle_00001108(Unk_DllBattle_Wz*);
void f_DllBattle_00001110(Unk_DllBattle_Wz*, void*, u32);
s32 f_DllBattle_00001118(Unk_DllBattle_Wz*);
void f_DllBattle_00001538(void*);
bool f_DllBattle_00001540(u32, u32);
void f_DllBattle_00001548();
void f_DllBattle_0003567C(Unk_DllBattle_PanelA*, Unk_DllBattle_Info*);
void f_DllBattle_0005BD24(void*, u32, u32);
void f_DllBattle_0005C088(Unk_DllBattle_Lo*);
void f_DllBattle_0005EDD0(Unk_DllBattle_PanelA*);
void* f_DllBattle_0007C71C(void*, u8);
bool f_DllBattle_000AD920(u16);
}

//! DllBattle:0x0004E680 f_DllBattle_0004E680
extern "C" void f_DllBattle_0004E680(Unk_DllBattle_PanelB* me, u32 a, u8 b) {
    Unk_DllBattle_Asked ask;
    ask.a = a;
    ask.b5 = 0;
    ask.on = me->sys->v16C();
    ask.left = 0;
    ask.text = f_DllBattle_0007C71C(me->sys->v44(), me->side);
    f_DllBattle_00001538(me->sys->save);
    if (ask.on != 0 && f_DllBattle_00001540(2, a)) {
        ask.kind = me->mode;
    } else if (me->sys->v60() != 0 && f_DllBattle_000AD920(a)) {
        ask.kind = 5;
    } else {
        bool last = ask.on != 0 && f_DllBattle_00001540(3, a) && me->sys->v64() == 0;
        ask.kind = 0;
        if (last) {
            ask.left = me->counts[me->side];
        }
    }
    f_DllBattle_00001548();
    me->view->v18(&ask);
    me->u44 = b;
    me->u48 = a;
}
