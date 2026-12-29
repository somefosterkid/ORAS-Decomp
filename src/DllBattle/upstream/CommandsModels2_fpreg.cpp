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

//! DllBattle:0x00088AE4 f_DllBattle_00088AE4
extern "C" void f_DllBattle_00088AE4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    s32 side;
    s32 thing;
    Unk_DllBattle_NodeName_CommandsModels2 name = {0, 0, 0, 0, 0};
    s32 kind;
    Vec3 at;
    Vec3 turn;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &thing, 1);
    f_DllBattle_00001C90(in, &name, 0x10, 1);
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00001C50(in, &turn, 1);
    turn.x *= 0.017453292f;  // degrees to radians
    turn.y *= 0.017453292f;
    turn.z *= 0.017453292f;
    Unk_Actor* model = Model(me, side, 0);
    s32 what = thing;  // needed for the match
    switch (what) {
    case -1:
        model->vAC(0, 0);
        break;
    case 0x64: {
        Unk_Actor* on = me->balls[me->map[0]];
        model->vAC(on, &name);
        break;
    }
    case 0x65: {
        Unk_Actor* on = me->balls[me->map[1]];
        model->vAC(on, &name);
        break;
    }
    default: {
        Unk_Actor* on = me->listB[what][0];
        model->vAC(on, &name);
        break;
    }
    }
    model->vB4(&at, &turn, kind);
}
