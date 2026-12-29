// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsModels.cpp
#include "DllBattle/upstream/SceneCommands.h"

// Commands for the models of the pokemon: show them, move them, let them do something (guesses).

extern "C" {
void f_DllBattle_000004E0(void*, u32);
void f_DllBattle_00000A90(void*, void*, u32, s32);
bool f_DllBattle_00001930(void*, u32);
void f_DllBattle_00001CE0(u32, u32, u32);
void f_DllBattle_00059258(Unk_DllBattle_View_SceneCommands*, u32, u32, u32);
void f_DllBattle_000592F4(Unk_DllBattle_View_SceneCommands*, f32, f32, f32, f32);
void f_DllBattle_0005CA54(Unk_Actor*);
void f_DllBattle_0005CB4C(Unk_Actor*, f32);
void f_DllBattle_0005E13C(Unk_DllBattle_View_SceneCommands*, u32);
}

//! DllBattle:0x000918B0 f_DllBattle_000918B0
extern "C" void f_DllBattle_000918B0(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    s32 place;
    Vec3 at;
    s32 flag;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &flag, 1);
    Unk_Actor* actor = me->models[static_cast<u8>(place)];
    if (actor != 0 && actor->v98()) {
        if (flag != 0 && me->flips) {
            at.z = -at.z;
        }
        if (frames != 0) {
            f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &at, frames);
        } else {
            actor->v0C(&at);
        }
    }
}
