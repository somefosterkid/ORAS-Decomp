//! DllField:0x000217D8 sub_DllField_000217D8
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_Field36.h"
#include "DllField/Unk_DllField_0008ADEC.h"
extern "C" s32 sub_DllField_00000DC0(u8 *, s32 *);
extern "C" s32 sub_DllField_0008F6EC(...);

extern "C" bool sub_DllField_00000E80(void *model, u32 mask);
extern "C" __softfp f32 sub_DllField_000013F8(Unk_DllField_0008ACC0_Obj *actor);
extern "C" u32 sub_DllField_00001400(Unk_DllField_0008ACC0_Obj *actor);
extern "C" void sub_DllField_0008F0B4(Unk_F36Pair34 *self, Vec3 *out);
extern "C" void sub_DllField_0008A7D8(Unk_F36Pair34 *query, s32 *x, s32 *y);
extern "C" void sub_DllField_0008A710(Unk_F36Pair34 *self, Unk_F36Pair34 *out);
extern "C" __softfp s32 sub_DllField_0008A620(u32 self, Unk_DllField_0008ACC0_Elem *map, Unk_DllField_0008ACC0_Obj *actor,
                                              Unk_F36Pair34 *target, u32 steps, f32 speed, Vec3 *dir);

static __forceinline f32 AbsF(f32 v)
{
    return !(v < 0.0f) ? v : -v;
}

static __forceinline s32 AbsI(s32 v)
{
    return v < 0 ? -v : v;
}

static __forceinline bool Ask1(s32 fromX, s32 toX, u32 range) {
    if ((u32)(fromX - toX) > range) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(s32 dz) {
    if (dz < 0) {
        return true;
    }
    return false;
}

extern "C" __softfp u32 sub_DllField_000217D8(u32 self, Unk_DllField_0008ACC0_Obj *actor, Unk_F36Pair34 *target,
                                              s32 dx, s32 dz, f32 speed)
{
    Unk_DllField_0008ACC0_Elem *map = actor->m_8b4->m_18;
    Unk_F36Pair34 from;
    Unk_F36Pair34 to;
    Vec3 pos;
    s32 toX;
    s32 toZ;
    s32 fromZ;
    s32 fromX;
    Unk_F36Pair pr;
    pr.m_a = map->m_7c;
    pr.m_b = map;
    sub_DllField_0008F6EC((s32 *)(&from), pr);
    Unk_F36Pair pr2;
    pr2.m_a = map->m_7c;
    pr2.m_b = map;
    sub_DllField_0008F6EC((s32 *)(&to), pr2);
    sub_DllField_0008F0B4(target, &pos);
    if (!sub_DllField_00000E80(actor, 0x100000)) {
        if (!(AbsF(pos.y - sub_DllField_000013F8(actor)) < 36.0f)) {
            return 0;
        }
    }
    sub_DllField_00000DC0((u8 *)(actor), (s32 *)(&from));
    sub_DllField_0008A7D8(&from, &fromX, &fromZ);
    sub_DllField_0008A710(target, &to);
    sub_DllField_0008A7D8(&to, &toX, &toZ);
    u32 range = sub_DllField_00001400(actor);
    if (range == 0) {
        return range;
    }
    if (dx < 0) {
        if (Ask1(fromX, toX, range)) {
            return 0;
        }
    } else if (dx > 0) {
        if ((u32)(fromX - toX) < 0 - range) {
            return 0;
        }
    }
    if (Ask2(dz)) {
        if ((u32)(fromZ - toZ) > range) {
            return 0;
        }
    } else if (dz > 0) {
        if ((u32)(fromZ - toZ) < 0 - range) {
            return 0;
        }
    }
    toX -= fromX;
    toZ -= fromZ;
    u32 ax = AbsI(toX);
    u32 az = AbsI(toZ);
    u32 steps = ax > az ? ax : az;
    if (ax == 0 || az == 0) {
        return 0;
    }
    Vec3 dir = Vec3Init((f32)dx, 0.0f, (f32)dz);
    Vec3 dirArg = dir;
    if (sub_DllField_0008A620(self, map, actor, target, steps, speed, &dirArg) == 0) {
        return 1;
    }
    return 0;
}
