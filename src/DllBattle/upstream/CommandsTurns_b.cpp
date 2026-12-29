// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsTurns.cpp
#include "DllBattle/upstream/SceneCommands.h"
#include "DllBattle/upstream/CommandsTurns.h"

extern "C" {
void f_DllBattle_0005A804(Unk_DllBattle_View_SceneCommands*, const Vec3*, u8, u32, Vec3*, u32);
void f_DllBattle_0005CCDC(Unk_DllBattle_View_SceneCommands*, u32, u32);
void f_DllBattle_0005D3F0(Unk_Tasks*, Unk_Actor*, const Vec3*, const Vec3*, u32);
void f_DllBattle_000616C4(Unk_Tasks*, const Vec3*, const Vec3*, u32, u8, u32, f32);
void f_DllBattle_00061A18(Unk_DllBattle_View_SceneCommands*, u32, bool);
}

//! DllBattle:0x00080340 f_DllBattle_00080340
extern "C" void f_DllBattle_00080340(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    s32 a;
    s32 b;
    s32 c;
    Vec3 one;
    Vec3 two;
    f32 angle;
    f_DllBattle_00000578(in, &a, 1);
    f_DllBattle_00000578(in, &b, 1);
    f_DllBattle_00000578(in, &c, 1);
    if (c == 0 || !me->v170()) {
        f_DllBattle_0005CCDC(me, 1, 0);
        me->v140(&one, &two, &angle);
        if (frames == 0) {
            f_DllBattle_00061A18(me, 0, a != 0);
            return;
        }
        if (a == 1 && me->flips) {
            one.z = -one.z;
        }
        f_DllBattle_000616C4(me->tasks, &one, &two, frames, b, 0, angle);
    }
}
