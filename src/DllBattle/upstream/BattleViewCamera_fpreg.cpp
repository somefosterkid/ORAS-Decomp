//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewCamera.cpp
#include "types.h"
#include "Vec3.h"
#include "DllBattle/upstream/BattleViewCamera.h"
extern "C" {
void f_DllBattle_00000C48(void* camera, f32 angle);
void f_DllBattle_00000D98(void* camera, const Vec3* up);
void f_DllBattle_00000D20(void* camera, f32 a);
void f_DllBattle_00000D28(void* camera, f32 a);
}

static void Look(Unk_DllBattle_CameraView* view, u32 which, const Vec3& from, const Vec3& to) {
    view->places[which] = from;
    view->targets[which] = to;
    view->waved[which] = 1;
}
//! DllBattle:0x00061A18 f_DllBattle_00061A18
extern "C" void f_DllBattle_00061A18(Unk_DllBattle_CameraView* view, u32 which, u32 mirrored) {
    Vec3Init up(0.0f, 1.0f, 0.0f);
    Vec3 target;
    f32 angle;
    Vec3 place;
    view->v80(&place, &target, &angle);
    if (mirrored != 0) {
        place.z = -place.z;
        target.z = -target.z;
    }
    Look(view, which, place, target);
    f_DllBattle_00000C48(view->cameras[which], angle);
    f_DllBattle_00000D98(view->cameras[which], &up);
    Vec3& wave = view->waves[which];  // needed for the match
    wave.x = 0.0f;
    wave.y = 0.0f;
    wave.z = 0.0f;
    f_DllBattle_00000D20(view->cameras[which], 16.0f);
    f_DllBattle_00000D28(view->cameras[which], 6000.0f);
    view->unk_F8 = 50.0f;
    f_DllBattle_00000D20(view->unk_1FC, 1.0f);
    f_DllBattle_00000D28(view->unk_1FC, 256.0f);
    for (s32 i = 0; i < view->count; i++) {
        Unk_DllBattle_CameraModel* model = view->models[i];
        if (model->moved != 0) {
            model->moved = 0;
            view->models[i]->v7(0.0f, 0.0f, 0.0f);
        }
    }
}
