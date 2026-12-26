//@flags: fpreg
//! DllField:0x00025504 sub_DllField_00025504
#include "types.h"
#include "Vec3Val.h"
#include "DllField/Unk_DllField_Mover_00025504.h"

extern "C" const Vec3 data_00672DA0;
extern "C" s32 sub_DllField_000256CC(Unk_DllField_Mover_00025504 *, Vec3 *, const Vec3 *, const Vec3 *, s32);
extern "C" s32 sub_DllField_00000E90(Vec3 *, f32 *, const Vec3 *);
extern "C" void sub_DllField_00001700(Unk_ApproachPoint *, const Vec3 *, f32);

static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b) {
    const f32 x = a.x - b.x;
    const f32 y = a.y - b.y;
    Vec3 r;
    r.x = x;
    const f32 z = a.z - b.z;
    r.y = y;
    r.z = z;
    return r;
}
static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b) {
    const f32 x = a.x + b.x;
    const f32 y = a.y + b.y;
    const f32 z = a.z + b.z;
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static __forceinline Vec3 Scale(const Vec3 &a, f32 s) {
    const f32 x = a.x * s;
    const f32 y = a.y * s;
    const f32 z = a.z * s;
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static __forceinline Vec3Val AddVal(const Vec3 &a, const Vec3 &b) {
    return Vec3Val(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline void Part1(Unk_ApproachPoint *obj1, Vec3 &normal_1, f32 push_1) { obj1-> m_pos10 = AddVal ( obj1-> m_pos10 , Scale ( normal_1 , push_1 ) ) ; }
extern "C" void sub_DllField_00025504(Unk_DllField_Mover_00025504 *self, f32 (*mtx)[4], const Vec3 *target, s32 arg3, f32 step, s32 noCheck, s32 approach)
{
    Vec3 pos;
    Vec3 move;
    Vec3 axis;
    pos.x = mtx[0][3];
    pos.y = mtx[1][3];
    pos.z = mtx[2][3];
    axis.x = mtx[0][2];
    axis.y = mtx[1][2];
    axis.z = mtx[2][2];
    move = data_00672DA0;
    s32 hit = 0;
    if (noCheck == 0) {
        hit = sub_DllField_000256CC(self, &move, &pos, &axis, arg3);
    }
    if (approach == 0) {
        self->m_54.m_pos10 = move;
    } else {
        if (hit != 0) {
            f32 dist;
            Vec3 normal;
            if (sub_DllField_00000E90(&normal, &dist, &move) != 0) {
                const f32 along = Dot(self->m_54.m_pos10, normal);
                if (dist > along) {
                    f32 push = Dot(Sub(*target, pos), normal);
                    if (push > 0.0f) {
                        const f32 rest = dist - along;
                        if (push > rest) {
                            push = rest;
                        }
                        Part1(&self->m_54, normal, push);
                    }
                }
            }
        }
        sub_DllField_00001700(&self->m_54, &move, step);
    }
    const Vec3 moved = Add(pos, self->m_54.m_pos10);
    mtx[0][3] = moved.x;
    mtx[1][3] = moved.y;
    mtx[2][3] = moved.z;
}
