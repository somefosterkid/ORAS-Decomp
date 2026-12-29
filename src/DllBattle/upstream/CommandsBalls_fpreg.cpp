//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsBalls.cpp
#include "DllBattle/upstream/SceneCommands.h"

// Commands for the balls (guesses).

extern "C" {
bool f_DllBattle_00001268(void*);
void f_DllBattle_00001878(void*, u32);
void f_DllBattle_00001880(void*, bool);
void f_DllBattle_00001CB0(void*, f32);
void f_DllBattle_0005A804(Unk_DllBattle_View_SceneCommands*, const Vec3*, u32, u32, Vec3*, u32);
}

//! DllBattle:0x0008B5A4 f_DllBattle_0008B5A4
extern "C" void f_DllBattle_0008B5A4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    s32 place;
    s32 side;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00000578(in, &side, 1);
    place = me->map[place];
    Unk_Actor* ball = me->balls[place];
    u32 where = f_DllBattle_0007466C(me, side, 0, 0);
    if (ball != 0) {
        Vec3 to = *ball->v4C();
        f_DllBattle_0005A804(me, ball->v08(), where, 0, &to, 0);
        if (frames != 0) {
            f_DllBattle_0005907C(me->tasks, ball, ball->v4C(), &to, frames);
        } else {
            ball->v58(&to);
        }
    }
}

