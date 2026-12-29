//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SceneActors.cpp
#include "types.h"
#include "DllBattle/upstream/SceneActors.h"
#include "Vec3.h"

// The models of the scene: their files, their light and the end of a model
// (all names are guesses).

struct Unk_DllBattle_Ti;
struct Unk_DllBattle_An;
struct Unk_DllBattle_ModelA;
struct Unk_DllBattle_SceneA;
struct Unk_DllBattle_ActorA;
struct Unk_DllBattle_Co;
struct Unk_DllBattle_Wh;
struct Unk_DllBattle_Zo;
struct Unk_DllBattle_Lg;
struct Unk_DllBattle_Sk;
struct Unk_DllBattle_SceneB;
struct Unk_DllBattle_ModelB;
struct Unk_DllBattle_ActorB;
struct Unk_DllBattle_Sb;
struct Unk_DllBattle_SceneC;
struct Unk_DllBattle_ActorC;
struct Unk_DllBattle_Ob_SceneActors;
struct Unk_DllBattle_ActorD;

extern "C" {
void f_DllBattle_000001B8(void*);
void* f_DllBattle_000001E8(u32, void*);
void f_DllBattle_00000228(void*);
u32 f_DllBattle_00000620(void*);
s32 f_DllBattle_00000A80(void*);
void f_DllBattle_000017C0(void*, void*, u32, u32, s32, s32);
void f_DllBattle_000017C8(void*, void*);
void f_DllBattle_000017D0(void*, u32, u32);
void f_DllBattle_000017D8(void*, void*, void*, void*, u32, void*);
void f_DllBattle_000017E0(void*, u32, s32);
void f_DllBattle_000019B8(void*, u32);
Unk_DllBattle_An* f_DllBattle_000019C0(void*);
Unk_DllBattle_An* f_DllBattle_000019C8(void*);
Unk_DllBattle_An* f_DllBattle_000019D0(void*);
}

//! DllBattle:0x00063B80 f_DllBattle_00063B80
extern "C" void f_DllBattle_00063B80(Unk_DllBattle_ActorA* me, void* file, u32 kind, u32 slot, u32 mode) {
    Unk_DllBattle_SceneA* sys = me->sys;
    void* heap = sys->heap;
    void* one = sys->h68;
    void* two = sys->h6C;
    if (me->anims[slot] != 0) {
        f_DllBattle_000019B8(me->model, slot);
        if (me->anims[slot] != 0) {
            delete me->anims[slot];
        }
        me->anims[slot] = 0;
    }
    switch (kind) {
        case 1: {
            void* ob = f_DllBattle_000001E8(0x10, heap);
            if (ob != 0) {
                ob = f_DllBattle_000019C0(ob);
            }
            me->anims[slot] = static_cast<Unk_DllBattle_An*>(ob);
            break;
        }
        case 2: {
            void* ob = f_DllBattle_000001E8(0x1C, heap);
            if (ob != 0) {
                ob = f_DllBattle_000019C8(ob);
            }
            me->anims[slot] = static_cast<Unk_DllBattle_An*>(ob);
            break;
        }
        case 3: {
            void* ob = f_DllBattle_000001E8(0x10, heap);
            if (ob != 0) {
                ob = f_DllBattle_000019D0(ob);
            }
            me->anims[slot] = static_cast<Unk_DllBattle_An*>(ob);
            break;
        }
    }
    me->anims[slot]->vC(one, two, file, 0);
    Unk_DllBattle_Ti info;
    info.u4 = 0;
    info.ob = 0;
    info.uC = 0;
    info.u10 = 0;
    info.kind = kind;
    info.ob = me->anims[slot];
    me->model->vB8(one, slot, &info);
    me->model->vC0(slot, me->anims[slot]);
    me->model->v100(mode, slot);
    me->model->vD4(slot, 1.0f);
}

//! DllBattle:0x0005B05C f_DllBattle_0005B05C
extern "C" void f_DllBattle_0005B05C(Unk_DllBattle_ActorC* me) {
    void* one = me->sys->sub.h68;
    void* two = me->sys->sub.h6C;
    void* scene = me->sys->sub.scene;
    if (me->v98() || me->model == 0) {
        return;
    }
    f_DllBattle_000017C0(me->model, scene, 0, 8, me->sys->sub.lay, -1);
    f_DllBattle_000017C8(me->model, me->store);
    f_DllBattle_000017D0(me->model, 1, 0);
    me->vBC(1);
    me->v80(0);
    me->v10(0.0f, 0.0f, 0.0f);
    me->v24(1.0f);
    f_DllBattle_000017D8(one, two, me->files, scene, 0, me->store);
    me->now = me->files[0];
    me->lay = 4;
    me->u131 = 0;
    if (me->own) {
        f_DllBattle_000017E0(me->model, 0, me->by);
    }
}
