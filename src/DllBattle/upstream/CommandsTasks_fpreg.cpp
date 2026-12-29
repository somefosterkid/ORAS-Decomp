//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsTasks.cpp
#include "DllBattle/upstream/SceneCommands.h"
#include "DllBattle/upstream/CommandsTasks.h"

// Commands of the battle scene that start work for some frames (guesses).

extern "C" {
void f_DllBattle_000004D0(void*, s32, u32);
void f_DllBattle_000004D8(void*, s32, f32);
void f_DllBattle_00000500(void*, s32, u32);
void f_DllBattle_000814A4(Unk_Task*, void*);
void f_DllBattle_000822BC(Unk_Task*, void*);
void f_DllBattle_00089354(Unk_Task*, void*);
}

static Unk_Actor* Model(Unk_DllBattle_View_SceneCommands* me, u32 side, u32 i) {
    return f_DllBattle_00074614(me, f_DllBattle_0007466C(me, side, i, 0));
}

static void BeginShake(Unk_Tasks* tasks, Unk_Actor* actor, s32 a, s32 b, s8 c, s8 d) {
    Unk_DllBattle_Shake* work = static_cast<Unk_DllBattle_Shake*>(tasks->Begin(f_DllBattle_000822BC, sizeof(Unk_DllBattle_Shake), 10));
    work->tasks = tasks;
    work->game = tasks->game;
    work->actor = actor;
    work->a = a;
    work->b = b;
    work->c = c;
    work->d = d;
    work->step = 0;
}

//! DllBattle:0x00088480 f_DllBattle_00088480
extern "C" void f_DllBattle_00088480(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    s32 side;
    s32 a;
    s32 b;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &a, 1);
    f_DllBattle_00000578(in, &b, 1);
    BeginShake(me->tasks, Model(me, side, 0), a, b, 0, 0);
}

static void BeginRise(Unk_Tasks* tasks, Unk_Actor* actor, f32 from, f32 to, f32 speed, f32 more) {
    Unk_DllBattle_Rise* work = static_cast<Unk_DllBattle_Rise*>(tasks->Begin(f_DllBattle_00089354, sizeof(Unk_DllBattle_Rise), 10));
    work->tasks = tasks;
    work->actor = actor;
    work->y = 0.0f;
    work->end = to - from;
    work->more = more;
    work->speed = speed;
}

//! DllBattle:0x0008A9E4 f_DllBattle_0008A9E4
extern "C" void f_DllBattle_0008A9E4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 slot = args->slot;
    f32 speed;
    f32 more;
    f32 up;
    s32 on;
    f_DllBattle_00001C68(in, &speed, 1);
    f_DllBattle_00001C68(in, &more, 1);
    f_DllBattle_00001C68(in, &up, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = me->countB[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = me->listB[slot][i];
        if (slot < 10 && actor != 0) {
            f32 from;
            f32 to;
            if (on != 0) {
                from = actor->v08()->y;
                to = actor->v08()->y + up;
            } else {
                from = actor->v08()->y;
                to = up;
            }
            BeginRise(me->tasks, actor, from, to, speed, more);
        }
    }
}
