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

//! DllBattle:0x0008C34C f_DllBattle_0008C34C
extern "C" void f_DllBattle_0008C34C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    s32 place;
    Vec3 at;
    s32 rest;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &rest, 1);
    at.x *= 0.0174532925f;
    at.y *= 0.0174532925f;
    at.z *= 0.0174532925f;
    Unk_Actor* model = me->models[static_cast<u8>(place)];
    if (model != 0 && model->v98()) {
        const Vec3* now = model->v4C();
        Unk_DllBattle_Sum to(at.x + now->x, at.y + now->y, at.z + now->z);
        if (frames == 0) {
            model->v58(&to);
        } else {
            f_DllBattle_0005907C(me->tasks, model, model->v4C(), &to, frames);
        }
    }
}

