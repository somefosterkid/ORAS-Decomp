// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SceneActors.cpp
#include "types.h"
#include "Vec3.h"
#include "DllBattle/upstream/SceneActors.h"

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

static u8 Map(Unk_DllBattle_Sk* sky) {
    return sky->zone->v124()->map;
}

static bool IsLit(Unk_DllBattle_Sk* sky) {
    return sky->light != 0 && sky->light->data != 0 && sky->zone->v12C() && Map(sky) != 0x25;
}

static u32 Time(Unk_DllBattle_Sk* sky) {
    if (sky->time != 8) {
        return sky->time;
    }
    if (Map(sky) == 0x5A) {
        return 0;
    }
    u32 now = f_DllBattle_00000620(sky->light);
    switch (now) {
        case 4:
            return 0;
        case 5:
            return 1;
        case 6:
            return 2;
        case 7:
            return 3;
    }
    return now;
}

//! DllBattle:0x00073FE8 f_DllBattle_00073FE8
extern "C" void f_DllBattle_00073FE8(Unk_DllBattle_ActorB* me) {
    f32 rate = 1.0f;
    if (IsLit(me->sys->sky)) {
        switch (Time(me->sys->sky)) {
            case 0:
                rate = 0.7f;
                break;
            case 1:
            case 2:
                break;
            case 3:
                rate = 0.9f;
                break;
        }
    }
    Unk_DllBattle_Co color;
    color.r = rate;
    color.g = rate;
    color.b = rate;
    color.a = 1.0f;
    s32 count = f_DllBattle_00000A80(me->model);
    for (s32 i = 0; i < count; i++) {
        me->model->v50(i, 5, &color);
    }
}
