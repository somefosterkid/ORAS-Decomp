//@flags: fpreg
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

static Unk_Actor* Model(Unk_DllBattle_View_SceneCommands* me, u32 side, u32 i) {
    return f_DllBattle_00074614(me, f_DllBattle_0007466C(me, side, i, 0));
}

//! DllBattle:0x0008B094 f_DllBattle_0008B094
extern "C" void f_DllBattle_0008B094(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    s32 side;
    s32 on;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* model = Model(me, side, i);
        if (model != 0 && model->v98() && me->unk_ED != 0) {
            f_DllBattle_00000A90(me->scene, model->node, on != 0, -1);
        }
    }
}

//! DllBattle:0x0008C288 f_DllBattle_0008C288
extern "C" void f_DllBattle_0008C288(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    s32 on;
    f_DllBattle_00000578(in, &on, 1);
    if (on == 0 || !me->v170()) {
        me->v134();
        f_DllBattle_0005E13C(me, 1);
        for (s32 i = 0; i < 6; i++) {
            Unk_Actor* model = me->unk_154[static_cast<u8>(i)];
            if (model != 0 && model->v98()) {
                f_DllBattle_0005CB4C(model, 1.0f);
                f_DllBattle_0005CA54(model);
            }
        }
    }
}


