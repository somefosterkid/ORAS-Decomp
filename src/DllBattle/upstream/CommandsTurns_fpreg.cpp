//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsTurns.cpp
#include "DllBattle/upstream/SceneCommands.h"
#include "DllBattle/upstream/CommandsTurns.h"

// Commands of the battle scene that move and turn models (guesses).

extern "C" {
void f_DllBattle_0005A804(Unk_DllBattle_View_SceneCommands*, const Vec3*, u8, u32, Vec3*, u32);
void f_DllBattle_0005CCDC(Unk_DllBattle_View_SceneCommands*, u32, u32);
void f_DllBattle_0005D3F0(Unk_Tasks*, Unk_Actor*, const Vec3*, const Vec3*, u32);
void f_DllBattle_000616C4(Unk_Tasks*, const Vec3*, const Vec3*, u32, u8, u32, f32);
void f_DllBattle_00061A18(Unk_DllBattle_View_SceneCommands*, u32, bool);
}

static Unk_Actor* Model(Unk_DllBattle_View_SceneCommands* me, u32 side, u32 i) {
    return f_DllBattle_00074614(me, f_DllBattle_0007466C(me, side, i, 0));
}

//! DllBattle:0x0008B174 f_DllBattle_0008B174
extern "C" void f_DllBattle_0008B174(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    s32 side;
    s32 other;
    s32 rest;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &other, 1);
    f_DllBattle_00000578(in, &rest, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* model = Model(me, side, i);
        u8 place = f_DllBattle_0007466C(me, other, i, 0);
        if (model != 0 && model->v98()) {
            Vec3 turn = *model->v4C();
            f_DllBattle_0005A804(me, model->v08(), place, 0, &turn, 0);
            if (frames == 0) {
                model->v58(&turn);
            } else {
                f_DllBattle_0005907C(me->tasks, model, model->v4C(), &turn, frames);
            }
        }
    }
}

static inline void Add(Vec3* to, const Vec3* a, const Vec3* b) {
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    to->x = x;
    to->y = y;
    to->z = z;
}

//! DllBattle:0x0008D6F4 f_DllBattle_0008D6F4
extern "C" void f_DllBattle_0008D6F4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 last = args->to;
    u32 first = args->from;
    u32 frames = last - first;
    s32 side;
    Vec3 at;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00001C50(in, &at, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* model = Model(me, side, i);
        if (model != 0 && model->v98()) {
            Vec3 to;
            Add(&to, &at, model->v08());
            if (frames == 0) {
                model->v0C(&to);
            } else {
                f_DllBattle_0005D04C(me->tasks, model, model->v08(), &to, frames);
            }
        }
    }
}
