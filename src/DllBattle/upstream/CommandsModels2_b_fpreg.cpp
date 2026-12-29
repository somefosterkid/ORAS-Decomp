//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsModels2.cpp
#include "DllBattle/upstream/SceneCommands.h"
#include "DllBattle/upstream/CommandsModels2.h"

// More commands for the models of the pokemon, and one of them moved to a place (guesses).

extern "C" {
void f_DllBattle_00001C90(Unk_Reader* in, void* to, u32 size, u32 count);
void f_DllBattle_0005AA20(Unk_DllBattle_View_SceneCommands*, u32, u32, const Vec3*, Vec3*, f32*, Vec3*, u32, u32);
}

static Unk_Actor* Model(Unk_DllBattle_View_SceneCommands* me, u32 side, u32 i) {
    return f_DllBattle_00074614(me, f_DllBattle_0007466C(me, side, i, 0));
}

//! DllBattle:0x000919A4 f_DllBattle_000919A4
extern "C" void f_DllBattle_000919A4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    s32 side;
    Vec3 by;
    s32 list;
    s32 flip;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00001C50(in, &by, 1);
    f_DllBattle_00000578(in, &list, 1);
    f_DllBattle_00000578(in, &flip, 1);
    Unk_Actor* model = Model(me, side, 0);
    Unk_Actor* other = me->listB[list][0];
    if (flip != 0 && me->flips != 0) {
        by.z = -by.z;
    }
    if (model != 0 && model->v98() && other != 0 && other->v98()) {
        Vec3 to = *other->v08();
        to.x += by.x;
        to.y += by.y;
        to.z += by.z;
        if (frames != 0) {
            f_DllBattle_0005D04C(me->tasks, model, model->v08(), &to, frames);
        } else {
            model->v0C(&to);
        }
    }
}
