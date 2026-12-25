//! DllField:0x000A25E4 sub_DllField_000A25E4
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_000A25E4.h"

extern "C" void sub_DllField_00000D98(void *a0, f32 *out);
extern "C" void sub_DllField_00001378(void *model, Vec3 *dir);
extern "C" f32 sub_DllField_00001710(f32 x);
extern "C" void sub_DllField_00000B70(f32 *s, f32 *c, f32 idx);
extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" void sub_DllField_0008F9DC(void *a0, Vec3 *a1, Vec3 *a2);
extern "C" void sub_DllField_00001F88(void *a0, Vec3 *a1);
extern "C" f32 data_005A5730;

static __forceinline void SetVec(Vec3 &o, f32 x, f32 y, f32 z) {
    o.x = x;
    o.y = y;
    o.z = z;
}

static __forceinline void NegVec(Vec3 &o, const Vec3 &v) {
    f32 z = -v.z;
    f32 y = -v.y;
    f32 x = -v.x;
    o.x = x;
    o.y = y;
    o.z = z;
}

static __forceinline Vec3 Neg(const Vec3 &v) {
    Vec3 r;
    r.x = -v.x;
    r.y = -v.y;
    r.z = -v.z;
    return r;
}

static __forceinline void NegInto(Vec3 *o, const Vec3 *v) {
    o->x = -v->x;
    o->y = -v->y;
    o->z = -v->z;
}

static __forceinline f32 DotVec(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline f32 Acos(f32 x) {
    if (x >= 1.0f) {
        return 0.0f;
    }
    if (x <= -1.0f) {
        return data_005A5730;
    }
    return sub_DllField_00001710(x);
}

static __forceinline void SetRotY(Mtx33f &m, f32 s, f32 c) {
    m.m[0][0] = c;
    m.m[0][1] = 0.0f;
    m.m[0][2] = s;
    m.m[1][0] = 0.0f;
    m.m[1][1] = 1.0f;
    m.m[1][2] = 0.0f;
    m.m[2][0] = -s;
    m.m[2][1] = 0.0f;
    m.m[2][2] = c;
}

static __forceinline void MakeRot(Vec3 *out, const Vec3 *v, f32 angle) {
    f32 s;
                    f32 c;
    sub_DllField_00000B70(&s, &c, angle * 40.7436638f);
    Mtx33f rot;
    SetRotY(rot, s, c);
    sub_DllField_00000B80(out, &rot, v);
}

extern "C" void sub_DllField_000A25E4(Unk_DllField_000A25E4 *self, void *target, s32 checkFront, f32 limit) {
    if (target == 0) {
        return;
    }
    
    Vec3 pos;
    Vec3 targetPos;
    
    sub_DllField_00000D98(self->m_C, &pos.x);
    sub_DllField_00000D98(target, &targetPos.x);
    Vec3 dir;
    dir.x = targetPos.x - pos.x;
    dir.z = targetPos.z - pos.z;
    dir.y = 0.0f;
    f32 lenSq = DotVec(dir, dir);
    if (lenSq > 0.0f) {
        f32 inv = 1.0f / sqrtf(lenSq);
        SetVec(dir, dir.x * inv, dir.y * inv, dir.z * inv);
        Vec3 front;
        sub_DllField_00001378(self->m_C, &front);
        f32 dot = DotVec(front, dir);
        if (checkFront && dot > 0.766044021f) {
            return;
        }
        Vec3 move;
        bool first = true;
        move = front;
        if (dot < limit) {
            move = dir;
            first = false;
        }
        Vec3 targetFront;
        sub_DllField_00001378(target, &targetFront);
        
        for (s32 i = 0; i < 2; i++) {
            
            Vec3 back;
            NegVec(back, move);
            f32 t = Acos(back.x * targetFront.x + back.y * targetFront.y + back.z * targetFront.z) * 1.27323949f;
            s32 n = (s32)t;
            f32 whole = (f32)n;
            f32 frac = t - whole;
            f32 half = whole + 0.49f;
            f32 turn = half * 0.785398185f;
            if (first) {
                if (n == 0 && frac <= 0.49f) {
                    return;
                }
                SetVec(move, dir.x, dir.y, dir.z);
                first = false;
                
            } else {

                if (frac > 0.49f) {
                    f32 angle = turn;
                    if (targetFront.z * back.x - targetFront.x * back.z < 0.0f) {
                        angle = -angle;
                    }
                    f32 s;
                    f32 c;
                    sub_DllField_00000B70(&s, &c, angle * 40.7436638f);
                    Mtx33f rot;
                    SetRotY(rot, s, c);
                    sub_DllField_00000B80(&back, &rot, &targetFront);
                    SetVec(move, -back.x, -back.y, -back.z);
                }
                break;
            }
            
        }
        sub_DllField_0008F9DC(self->m_C, &move, &move);
        sub_DllField_00001F88(self->m_C, &move);
    }
}
