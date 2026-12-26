//@flags: fpreg
//! DllPoke3Select:0x00002B4C sub_DllPoke3Select_00002B4C
#include "types.h"
#include "Vec3.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_000079FC.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007A4C.h"
#include "DllPoke3Select/Poke3SelectSetup.h"
#include "proto/sub_DllPoke3Select_000002F4.h"

extern "C" {
void sub_DllPoke3Select_00002814(Poke3SelectTween *tween, const Vec3 *from, const Vec3 *to, u32 frames);
const Unk_DllTitle_CameraParam *sub_DllPoke3Select_00002858(Unk_DllPoke3Select_struct_00002858 *choice, u8 index);
u16 *sub_DllPoke3Select_00002E0C(Unk_DllPoke3Select_struct_00002858 *choice, u32 index);
void sub_DllPoke3Select_0000036C(Unk_main_vtable_005DDA9C *camera, Vec3 *position);
void sub_DllPoke3Select_00000374(Unk_main_vtable_005DDA9C *camera, Vec3 *target);
void sub_DllPoke3Select_0000037C(Unk_main_vtable_005DCC80_Target *window, u32 a1, u16 id);
void sub_DllPoke3Select_00000384(Unk_main_vtable_005DCC80_Target *window, u32 a1, u32 a2, u32 a3);
extern const f32 data_DllPoke3Select_00007354[];
extern const f32 data_DllPoke3Select_00007388[];
}

static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b) {
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

extern "C" void sub_DllPoke3Select_00002B4C(Unk_DllPoke3SelectVtable_000079FC *view, u32 index) {
            Unk_DllPoke3SelectVtable_00007A4C *starter;
    for (s32 i = 0; i < 3; i++) {
        if (i == index) {
            starter = view->m_84[index];
            u32 frames = data_DllPoke3Select_00007354[1];
            Vec3 position = starter->m_6c->m_228;
            Vec3 rotation = starter->m_6c->m_240;
            sub_DllPoke3Select_00002814(&starter->m_80[0], &position, &starter->m_starter.m_24, frames);
            sub_DllPoke3Select_00002814(&starter->m_80[1], &rotation, &starter->m_starter.m_30, frames);
            Vec3 goal = Add(starter->m_starter.m_48, starter->m_starter.m_24);
            sub_DllPoke3Select_00002814(&starter->m_80[2], &starter->m_134, &goal, frames);
            starter->m_7c = 1;
        } else {
            u32 frames = data_DllPoke3Select_00007354[2];
            Unk_DllPoke3SelectVtable_00007A4C *starter = view->m_84[i];
            Vec3 position = starter->m_6c->m_228;
            Vec3 rotation = starter->m_6c->m_240;
            sub_DllPoke3Select_00002814(&starter->m_80[0], &position, &starter->m_starter.m_c, frames);
            u32 frames_in = frames;
            sub_DllPoke3Select_00002814(&starter->m_80[1], &rotation, &starter->m_starter.m_18, frames_in);
            Vec3 goal = Add(starter->m_starter.m_3c, starter->m_starter.m_c);
            sub_DllPoke3Select_00002814(&starter->m_80[2], &starter->m_134, &goal, frames_in);
            starter->m_7c = 1;
        }
    }
    {
        f32 x1 = data_DllPoke3Select_00007388[1];
        f32 kept1 = 0.0f;
        Vec3Init from(kept1, kept1, kept1);
        Vec3Init to(kept1, kept1, kept1);
        from.x = view->m_e8;
        to.x = x1;
        sub_DllPoke3Select_00002814(&view->m_a4, &from, &to, (u32)data_DllPoke3Select_00007354[1]);
    }
    const Unk_DllTitle_CameraParam *camera = sub_DllPoke3Select_00002858(view->m_7c, index);
    Poke3SelectCameraAnim *anim = view->m_a0;
    u32 index_in = index;
    const Vec3 *target = &camera->m_target;
    u32 cameraFrames = data_DllPoke3Select_00007354[0];
    sub_DllPoke3Select_0000036C(anim->m_4, &anim->m_8);
    sub_DllPoke3Select_00000374(anim->m_4, &anim->m_14);
    sub_DllPoke3Select_00002814(&anim->m_28, &anim->m_8, &camera->m_position, cameraFrames);
    sub_DllPoke3Select_00002814(&anim->m_64, &anim->m_14, target, cameraFrames);
    anim->m_20 = 1;
    sub_DllPoke3Select_000002F4(view->m_5c, 0, 0x12, 1);
    sub_DllPoke3Select_0000037C(view->m_5c, 0, *sub_DllPoke3Select_00002E0C(view->m_7c, index_in));
    sub_DllPoke3Select_00000384(view->m_5c, 0, 0x10, index_in + 1);
    view->m_ec = index_in;
}
