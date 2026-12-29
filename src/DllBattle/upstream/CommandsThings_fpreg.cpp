//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsThings.cpp
#include "DllBattle/upstream/SceneCommands.h"

// Commands for the things of a slot: place, size, shape and what they do (guesses).

extern "C" {
void f_DllBattle_000003B8(u32, u32, u32);
void f_DllBattle_000004E0(void*, u32);
void f_DllBattle_00000A98(void*, void*);
void f_DllBattle_00000B28(void*, void*, u32);
void f_DllBattle_00000B30(void*, void*, u32);
void f_DllBattle_000587A4(Unk_DllBattle_View_SceneCommands*, Unk_Actor*, u32, u32, u32, const Vec3*, u32);
void* f_DllBattle_00059118(void*, u32, u32, u32);
void f_DllBattle_000592F4(Unk_DllBattle_View_SceneCommands*, f32, f32, f32, f32);
void f_DllBattle_0005D3F0(Unk_Tasks*, Unk_Actor*, const Vec3*, const Vec3*, u32);
void f_DllBattle_00063B80(Unk_Actor*, void*, u32, u32, bool);
}

//! DllBattle:0x00085C34 f_DllBattle_00085C34
extern "C" void f_DllBattle_00085C34(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 slot = args->slot;
    f32 z;
    s32 on;
    f_DllBattle_00001C68(in, &z, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = CountB(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetB(me, slot, i);
        if (actor == 0) {
            break;
        }
        f_DllBattle_00000A98(me->scene, actor->node);
        f_DllBattle_00000B28(me->scene, actor->node, 0);
        f_DllBattle_00000B30(me->scene, actor->node, 0x16);
        f32 far = z;  // needed for the match
        Vec3 at;
        at.x = 0.0f;
        at.y = 0.0f;
        at.z = far;
        actor->v0C(&at);
        if (on != 0 && me->flips) {
            actor->v88(1);
        }
    }
}

//! DllBattle:0x00085D28 f_DllBattle_00085D28
extern "C" void f_DllBattle_00085D28(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    u32 frames = args->to - args->from;
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 slot = args->slot;
    Vec3 size;
    f_DllBattle_00001C50(in, &size, 1);
    if (size.x == 0.0f) {
        size.x = 0.01f;
    }
    if (size.y == 0.0f) {
        size.y = 0.01f;
    }
    if (size.z == 0.0f) {
        size.z = 0.01f;
    }
    s32 count = CountA(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        if (slot < 10 && actor != 0) {
            if (frames == 0) {
                actor->v28(&size);
            } else {
                f_DllBattle_0005D3F0(me->tasks, actor, actor->v20(), &size, frames);
            }
        }
    }
}

//! DllBattle:0x0008E5FC f_DllBattle_0008E5FC
extern "C" void f_DllBattle_0008E5FC(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    Vec3 at;
    s32 on;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = CountA(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        if (slot < 10 && actor != 0) {
            if (on != 0 && me->flips) {
                actor->v88(1);
            }
            if (frames == 0) {
                actor->v0C(&at);
            } else {
                f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &at, frames);
            }
        }
    }
}

//! DllBattle:0x0009002C f_DllBattle_0009002C
extern "C" void f_DllBattle_0009002C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    u32 frames = args->to - args->from;
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 slot = args->slot;
    s32 kind;
    Vec3 at;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &at, 1);
    s32 count = CountA(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        Vec3 to = at;
        if (slot < 10 && actor != 0) {
            f_DllBattle_000588F0(me, actor, frames, kind, &to);
        }
    }
}
