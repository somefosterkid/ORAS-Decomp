//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPoke3Select/unsorted/f_DllPoke3Select_00002A40.cpp
// file: src/main/unsorted/f_DllPoke3Select_00002A40__DllPoke3Select_0x00002A40.cpp
// Names of classes, members and helpers are guesses unless the game gives them.
#include "types.h"
#include "DllPoke3Select/upstream/f_DllPoke3Select_00002A40_classes.h"

//! DllPoke3Select:0x00002A40 f_DllPoke3Select_00002A40
extern const Unk_Times data_DllPoke3Select_00007354;
extern "C" void f_DllPoke3Select_000001D4(u32, u32, u32);
extern "C" void f_DllPoke3Select_0000038C(u32 sound, u32, s32, u32);
extern "C" const Unk_Sight* f_DllPoke3Select_00002858(void* sights, u8 at);
extern "C" void f_DllPoke3Select_0000036C(void* camera, Unk_Vec3* out);
extern "C" void f_DllPoke3Select_00000374(void* camera, Unk_Vec3* out);
extern "C" void f_DllPoke3Select_00002814(Unk_Curve_f_DllPoke3Select_00002A40* curve, const Unk_Vec3* from, const Unk_Vec3* to, u32 time);
static inline void MoveTo(Unk_CameraMove* move, const Unk_Vec3* position, const Unk_Vec3* target, u32 time) {
    f_DllPoke3Select_0000036C(move->camera, &move->position);
    f_DllPoke3Select_00000374(move->camera, &move->target);
    f_DllPoke3Select_00002814(&move->positionCurve, &move->position, position, time);
    f_DllPoke3Select_00002814(&move->targetCurve, &move->target, target, time);
    move->moving = 1;
}

extern "C" void f_DllPoke3Select_00002A40(Unk_View_f_DllPoke3Select_00002A40* me, u32 at) {
    if (me->state != 2) {
        f_DllPoke3Select_000001D4(0, 0, 0);
    }
    f_DllPoke3Select_0000038C(0x60001, 0, -1, 0);
    me->models[at]->SetSpeed(0, 1.0f);
    me->models[at]->SetFrame(0, 0.0f);
    const Unk_Sight* sight = f_DllPoke3Select_00002858(me->sights, at + 4);
    MoveTo(me->camera, &sight->position, &sight->target, data_DllPoke3Select_00007354.move);
    me->state = 3;
    me->chosen = at;
}

