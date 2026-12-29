// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsThings.cpp
#include "DllBattle/upstream/SceneCommands.h"
#include "DllBattle/upstream/CommandsThings.h"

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
//! DllBattle:0x00089A34 f_DllBattle_00089A34
extern "C" void f_DllBattle_00089A34(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 slot = args->slot;
    s32 kind;
    s32 on;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00000578(in, &on, 1);
    void* data = f_DllBattle_00059118(me->heap, 0x20, kind, 0);
    if (data == 0) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    s32 count = CountB(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetB(me, slot, i);
        f_DllBattle_00063B80(actor, data, 2, 0, on != 0);
    }
}

//! DllBattle:0x0008B3E4 f_DllBattle_0008B3E4
extern "C" void f_DllBattle_0008B3E4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    Vec3 at;
    s32 flag;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &flag, 1);
    Unk_Actor* actor = me->unk_474[slot];
    if (flag != 0 && me->flips) {
        at.z = -at.z;
    }
    if (frames != 0) {
        f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &at, frames);
    } else {
        actor->v0C(&at);
    }
}

//! DllBattle:0x0008CF8C f_DllBattle_0008CF8C
extern "C" void f_DllBattle_0008CF8C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 kind;
    Vec3 at;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &at, 1);
    s32 count = CountB(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetB(me, slot, i);
        Vec3 to = at;
        if (actor != 0) {
            f_DllBattle_000588F0(me, actor, frames, kind, &to);
        }
    }
}

//! DllBattle:0x0008EE40 f_DllBattle_0008EE40
extern "C" void f_DllBattle_0008EE40(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 kind;
    Vec3 at;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &at, 1);
    s32 count = CountC(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetC(me, slot, i);
        if (actor != 0) {
            f_DllBattle_000588F0(me, actor, frames, kind, &at);
        }
    }
}

//! DllBattle:0x0008F6FC f_DllBattle_0008F6FC
extern "C" void f_DllBattle_0008F6FC(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 slot = args->slot;
    s32 on;
    f_DllBattle_00000578(in, &on, 1);
    s32 count = CountA(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        if (actor != 0) {
            actor->vA8(on != 0);
        }
    }
}
