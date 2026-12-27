//@flags: fpreg
//! DllField:0x00021580 sub_DllField_00021580
#include "DllField/FieldTrainerEye.h"
#include "DllField/Unk_DllField_00021580.h"

static __forceinline s32 AbsS32(s32 v)
{
    return v < 0 ? -v : v;
}

extern "C" u32 sub_DllField_00021580(void *self, FieldMoveActor *actor, FieldMoveQuery *other, s32 dx, s32 dz, s32 dirIndex)
{
    s32 dirIndex_l = dirIndex;
    FieldMoveMapData *map = reinterpret_cast<Unk_DllField_00021580_Actor *>(actor)->m_8b4->m_18;
    s32 toX, toZ;
    s32 fromX, fromZ;
    FieldMoveQuery from;
    FieldMoveQuery to;
    Vec3 pos;
    sub_DllField_0008F6EC(&from, map->m_7C, map);
    sub_DllField_0008F6EC(&to, map->m_7C, map);
    sub_DllField_0008F0B4(other, &pos);
    FieldMoveActor * h0 = actor;
    if (!sub_DllField_00000E80(actor, 0x100000)) {
        f32 height = sub_DllField_000013F8(h0);
        f32 diff = pos.y - height;
        diff = diff >= 0.0f ? diff : -diff;
        if (!(diff < 36.0f)) {
            return 0;
        }
    }
    sub_DllField_00000DC0(actor, &from);
    sub_DllField_0008A7D8(&from, &fromX, &fromZ);
    sub_DllField_0008A710(reinterpret_cast<PositionRequest *>(other), reinterpret_cast<PositionRequest *>(&to));
    sub_DllField_0008A7D8(&to, &toX, &toZ);
    s32 step = sub_DllField_00001400(actor);
    if (step != 0) {
        Vec3Copy dir;
        dir.Set((f32)dx, 0.0f, (f32)dz);
        FieldMoveQuery *other_in1 = other;
        if (dx != 0 && fromZ == toZ) {
            toX -= fromX;
            if (toX != 0) {
                u32 reach = dx * step;
                if (dx > 0) {
                    if (!(reach < (u32)toX)) {
                    } else {
                        return 0;
                    }
                } else {
                    if (reach > (u32)toX) {
                        return 0;
                    }
                }
                Vec3Copy arg(dir);
                if (!sub_DllField_0008A620(self, map, actor, other_in1, AbsS32(toX), dirIndex_l, arg)) {
                    return 1;
                }
            }
        } else if (dz != 0 && fromX == toX) {
            toZ -= fromZ;
            if (toZ != 0) {
                s32 h1 = step;
                u32 reach = dz * h1;
                if (dz > 0) {
                    if (!(reach < (u32)toZ)) {
                    } else {
                        return 0;
                    }
                } else {
                    if (reach > (u32)toZ) {
                        return 0;
                    }
                }
                Vec3Copy arg(dir);
                if (!sub_DllField_0008A620(self, map, actor, other_in1, AbsS32(toZ), dirIndex_l, arg)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
