//@flags: fpreg
//! DllField:0x000E4128 sub_DllField_000E4128
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_GroundTarget_E38A0.h"
#include "DllField/Unk_DllField_SrcHolder.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_00000D10.h"

extern "C" void sub_DllField_00084678(FieldEvActor *actor, Vec3 *out);
extern "C" void sub_DllField_0008461C(Vec3 *out, const Unk_0008461C_Src *src);
extern "C" void sub_DllField_00005BA8(Unk_DllField_GroundActor_E38A0 *actor, Vec3 *out);
extern "C" void *sub_DllField_00000C00(Unk_DllField_GroundActor_E38A0 *actor);
extern "C" int sub_DllField_00005BB0(void *state);
extern "C" void sub_DllField_000017A0(FieldModel_E38A0 *model, const Vec3 *pos);
extern "C" f32 sub_DllField_00001F58(f32 y, f32 x);
extern "C" void sub_DllField_000017B0(FieldModel_E38A0 *model, const Vec3 &rot);
extern "C" void sub_DllField_00087E7C(FieldMoveQuery *q, const Vec3 *pos);
extern "C" int sub_DllField_00001A98(Unk_DllField_GroundActor_E38A0 *actor, FieldMoveQuery *from, FieldMoveQuery *out);
extern "C" void sub_DllField_0008F0B4(FieldMoveQuery *q, Vec3 *out);

extern "C" void sub_DllField_000E4128(void *self, Unk_DllField_GroundTarget_E38A0 *t) {
    FieldEvActor *actor = sub_DllField_00000BD0(t->m_0);
    Vec3 base;
    sub_DllField_00084678(actor, &base);
    Unk_DllField_SrcHolder *joint = Unk_DllField_FindJoint_E38A0<5>(actor);
    Vec3 pos;
    if (joint) {
        Vec3 jointPos;
        sub_DllField_0008461C(&jointPos, &joint->m_30);
        pos.x = jointPos.x;
        pos.y = jointPos.y;
        pos.z = jointPos.z;
    }
    Vec3 offset;
    sub_DllField_00005BA8(t->m_0, &offset);
    if (!sub_DllField_00005BB0(sub_DllField_00000C00(t->m_0))) {
        FieldMoveMapData *map = t->m_0->m_8b4->m_10->m_10c;
        FieldMoveQuery from;
        sub_DllField_00090314(&from, map->m_7C, map);
        FieldMoveQuery hit;
        sub_DllField_00090314(&hit, map->m_7C, map);
        sub_DllField_00087E7C(&from, &pos);
        if (sub_DllField_00001A98(t->m_0, &from, &hit)) {
            Vec3 ground;
            sub_DllField_0008F0B4(&hit, &ground);
            pos.y = ground.y;
        } else {
            pos.y = base.y;
        }
    } else {
        pos.y = base.y;
    }
    pos.x += offset.x;
    pos.y += offset.y;
    pos.z += offset.z;
    sub_DllField_000017A0(t->m_8, &pos);
    {
        Vec3 dir;
        sub_DllField_00000D10(t->m_0, &dir);
        f32 dx = dir.x;
        f32 dz = dir.z;
        sub_DllField_000017B0(t->m_8, Vec3Init(0.0f, sub_DllField_00001F58(dx, dz) * 0.024543693f + 3.1415927f, 0.0f));
    }
}
