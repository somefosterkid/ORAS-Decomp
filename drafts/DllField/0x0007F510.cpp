//! DllField:0x0007F510 sub_DllField_0007F510
#include "types.h"
#include "Vec3.h"
#include "DllField/sub_DllField_0008C078.h"
#include "DllField/Unk_DllField_PlaceActor_0007F510.h"

class FieldEvActor;

extern "C" Unk_DllField_PlaceWork_0007F510 *sub_DllField_00001048(void);
extern "C" int sub_DllField_000013E8(void *src);
extern "C" s32 sub_DllField_000022B8(Unk_DllField_Sys48Item *item, s32 actor);
extern "C" void sub_DllField_00086FA0(Unk_DllField_PlaceSetup_0007F510 *out, Unk_DllField_PlaceScene_0007F510 *scene,
                                      Unk_DllField_PlaceOwner_0007F510 *owner, Unk_DllField_PlaceFrame_0007F510 *frame);
extern "C" void sub_DllField_00001AB0(s32 actor, Unk_DllField_PlaceSetup_0007F510 *setup);
extern "C" void sub_DllField_00001AB8(s32 actor);
extern "C" FieldEvActor *sub_DllField_00000BD0(s32 actor);
extern "C" void sub_DllField_000871B4(FieldEvActor *e);
extern "C" void sub_DllField_00001D68(s32 actor, u32 v);

extern "C" s32 sub_DllField_0007F510(Unk_DllField_PlaceObject_0007F510 *obj, s16 dir, f32 x, f32 y, f32 z)
{
    Unk_DllField_PlaceContext_0007F510 *context = obj->m_44;
    Unk_DllField_PlaceWork_0007F510 *work = sub_DllField_00001048();
    Unk_DllField_PlaceDirSource_0007F510 *dirsrc = context->m_90;
    if (dir == -1) {
        void *src = dirsrc->m_10;
        if (src == 0)
            dir = 0;
        else
            dir = sub_DllField_000013E8(src);
    }
    Unk_DllField_PlaceWorld_0007F510 *world = work->m_0c->m_48;
    s32 actor = sub_DllField_000022B8(sub_DllField_0008C078(world), dir);
    if (actor != 0) {
        Unk_DllField_PlaceOwner_0007F510 *owner = world->m_10c;
        Unk_DllField_PlaceScene_0007F510 *scene = owner->m_7c;
        Vec3 pos;
        pos.Set(x, y, z);
        pos.x += 9.0f;
        pos.z += 9.0f;
        Unk_DllField_PlaceFrame_0007F510 frame;
        frame.m_0 = 0;
        f32 x_v = pos.x;
        f32 y_v = pos.y;
        f32 z_v = pos.z;
        frame.m_pos.x = x_v;
        frame.m_pos.y = y_v;
        Vec3 copy = frame.m_pos;
        copy.z = z_v;
        frame.m_front = Vec3Init(0.0f, 0.0f, 1.0f);
        frame.m_up = Vec3Init(0.0f, 1.0f, 0.0f);
        Unk_DllField_PlaceSetup_0007F510 setup;
        sub_DllField_00086FA0(&setup, scene, owner, &frame);
        sub_DllField_00001AB0(actor, &setup);
        sub_DllField_00001AB8(actor);
        FieldEvActor *e = sub_DllField_00000BD0(actor);
        if (e != 0)
            sub_DllField_000871B4(e);
        sub_DllField_00001D68(actor, 0x40000000);
    }
    return 0;
}
