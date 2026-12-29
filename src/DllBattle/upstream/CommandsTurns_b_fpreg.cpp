//@flags: fpreg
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

static inline void PlusTo(Vec3* to, const Vec3* b) {
    to->x += b->x;
    to->y += b->y;
    to->z += b->z;
}

//! DllBattle:0x00085AD4 f_DllBattle_00085AD4
extern "C" void f_DllBattle_00085AD4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    Vec3 at;
    s32 flag;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &flag, 1);
    if (flag != 0 && me->flips) {
        at.y += 180.0f;
    }
    at.x *= 0.0174532925f;
    at.y *= 0.0174532925f;
    at.z *= 0.0174532925f;
    s32 count = me->countC[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = me->listC[slot][i];
        if (actor != 0) {
            const Vec3* now = actor->v4C();
            PlusTo(&at, now);
            if (frames == 0) {
                actor->v58(&at);
            } else {
                f_DllBattle_0005907C(me->tasks, actor, actor->v4C(), &at, frames);
            }
        }
    }
}
