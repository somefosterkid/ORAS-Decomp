//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsPlaces.cpp
#include "DllBattle/upstream/SceneCommands.h"
#include "DllBattle/upstream/CommandsPlaces.h"

extern "C" void f_DllBattle_0005A804(Unk_DllBattle_View_SceneCommands* me, const Vec3* at, u8 place, u32 kind, Vec3* to, u32 on);
extern "C" void f_DllBattle_00001288(void* node, u32 form);

static Unk_Actor* Model(Unk_DllBattle_View_SceneCommands* me, u32 side, u32 i) {
    return f_DllBattle_00074614(me, f_DllBattle_0007466C(me, side, i, 0));
}
//! DllBattle:0x00089E30 f_DllBattle_00089E30
extern "C" void f_DllBattle_00089E30(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    s32 side;
    f_DllBattle_00000578(in, &side, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = Model(me, side, i);
        u8 place = f_DllBattle_0007466C(me, side, i, 0);
        if (actor != 0 && actor->v98()) {
            s32 angle;
            Vec3 to;
            me->v138(place, &to, &angle);
            if (frames == 0) {
                actor->v0C(&to);
                actor->v60(angle);
            } else {
                Vec3 turn = *actor->v4C();
                turn.y = angle * 0.017453292f;
                f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &to, frames);
                f_DllBattle_0005907C(me->tasks, actor, actor->v4C(), &turn, frames);
            }
        }
    }
}

// how many things the second list of a slot has, and one of them
static Unk_Actor* GetThing(const Unk_DllBattle_View_SceneCommands* me, u32 slot, s32 i) {
    return me->listB[slot][i];
}

//! DllBattle:0x0008AB44 f_DllBattle_0008AB44
extern "C" void f_DllBattle_0008AB44(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    const Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    Vec3 at;
    f_DllBattle_00001C50(in, &at, 1);
    s32 count = me->countB[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetThing(me, slot, i);
        if (actor != 0) {
            const Vec3* now = actor->v08();
            at.x += now->x;
            at.y += now->y;
            at.z += now->z;
            if (frames == 0) {
                actor->v0C(&at);
            } else {
                f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &at, frames);
            }
        }
    }
}
