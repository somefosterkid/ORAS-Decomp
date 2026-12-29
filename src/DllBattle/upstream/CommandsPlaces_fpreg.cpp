//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsPlaces.cpp
#include "DllBattle/upstream/SceneCommands.h"

// Commands of the battle scene that move models to their places or by a distance, and show those left over (guesses).

extern "C" void f_DllBattle_0005A804(Unk_DllBattle_View_SceneCommands* me, const Vec3* at, u8 place, u32 kind, Vec3* to, u32 on);
extern "C" void f_DllBattle_00001288(void* node, u32 form);

//! DllBattle:0x00090A68 f_DllBattle_00090A68
extern "C" void f_DllBattle_00090A68(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 side;
    s32 kind;
    s32 rest;
    s32 on;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00000578(in, &rest, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = me->countB[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = me->listB[slot][i];
        u8 place = f_DllBattle_0007466C(me, side, i, 0);
        if (actor != 0) {
            const Vec3* now = actor->v4C();
            Vec3 to = *now;
            Vec3 turn = *actor->v64();
            Vec3 from;
            {  // needed for the match
                f32 x = to.x + turn.x;
                f32 y = to.y + turn.y;
                f32 z = to.z + turn.z;
                from.x = x;
                from.y = y;
                from.z = z;
            }
            f_DllBattle_0005A804(me, actor->v08(), place, kind, &to, on != 0);
            turn.x = 0.0f;
            turn.y = 0.0f;
            turn.z = 0.0f;
            actor->v68(&turn);
            actor->v88(0);
            if (frames == 0) {
                actor->v58(&to);
            } else {
                f_DllBattle_0005907C(me->tasks, actor, &from, &to, frames);
            }
        }
    }
}

//! DllBattle:0x00091CB4 f_DllBattle_00091CB4
extern "C" void f_DllBattle_00091CB4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 slot = args->slot;
    u32 frames = args->to - args->from;
    s32 who;
    Vec3 at;
    s32 flag;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &who, 1);
    f_DllBattle_00000578(in, &flag, 1);
    Unk_Actor* from = me->listB[who][0];
    s32 count = me->countA[slot];
    if (flag != 0 && me->flips) {
        at.z = -at.z;
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        Vec3 to = *from->v08();
        to.x += at.x;
        to.y += at.y;
        to.z += at.z;
        if (slot < 10 && actor != 0) {
            if (frames == 0) {
                actor->v0C(&to);
            } else {
                f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &to, frames);
            }
        }
    }
}
