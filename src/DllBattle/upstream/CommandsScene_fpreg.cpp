//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsScene.cpp
#include "DllBattle/upstream/SceneCommands.h"

// Commands for the camera, the light, the sounds and the script itself (guesses).

extern "C" {
void f_DllBattle_000004D8(void*, u32, f32);
void f_DllBattle_000004E0(void*, u32);
void f_DllBattle_000004F0(void*, u32, f32);
void f_DllBattle_00000D20(void*, f32);
void f_DllBattle_00000D28(void*, f32);
void f_DllBattle_00000DF0(void*, u32, u32, f32);
void f_DllBattle_00000FC8(void*, const Vec3*);
void f_DllBattle_00001138(Unk_Reader*, u32, u32);
void f_DllBattle_00001CC0(const Vec3*);
void f_DllBattle_00001CC8(const Vec3*);
void f_DllBattle_000351D8(Unk_Tasks*, const Vec3*, f32, f32);
void f_DllBattle_00059178(Unk_Tasks*, u32, void*, u32, f32, f32, u32);
void f_DllBattle_000592F4(Unk_DllBattle_View_SceneCommands*, f32, f32, f32, f32);
void f_DllBattle_0005CCDC(Unk_DllBattle_View_SceneCommands*, bool, bool);
void f_DllBattle_0007C0D8(Unk_DllBattle_View_SceneCommands*, const Vec3*);
}

static f32 Rate(s32 v) {
    return v * (1.0f / 127.0f);
}

//! DllBattle:0x00085E24 f_DllBattle_00085E24
extern "C" void f_DllBattle_00085E24(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 from;
    s32 to;
    f_DllBattle_00000578(in, &from, 1);
    f_DllBattle_00000578(in, &to, 1);
    if (!me->vE0()) {
        if (frames != 0) {
            f32 a = Rate(from);
            f32 b = Rate(to);
            f_DllBattle_00059178(me->tasks, frames, me->unk_49C[slot], slot, a, b, 0);
        } else {
            f_DllBattle_00000DF0(me->unk_49C[slot], 0, slot, Rate(to));
        }
    }
}

// one of six jumps, by who sees the battle
//! DllBattle:0x00091280 f_DllBattle_00091280
extern "C" void f_DllBattle_00091280(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    s32 x[6];
    s32 y[6];
    for (s32 i = 0; i < 6; i++) {
        f_DllBattle_00000578(in, &x[i], 1);
        f_DllBattle_00000578(in, &y[i], 1);
    }
    Unk_DllBattle_Link* link = &me->link;
    if (x[link->unk_5] != 0) {
        f_DllBattle_00001138(in, x[link->unk_5], 1);
    }
    in->unk_18 = y[link->unk_5];
}
