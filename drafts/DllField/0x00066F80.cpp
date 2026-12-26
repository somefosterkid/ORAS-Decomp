//@flags: fpreg
//! DllField:0x00066F80 _Z19f_DllField_00066F80PvP21Unk_DrawWork_000DF7EC
#include <math.h>
#include "types.h"
#include "MathTypes.h"
#include "gdata/main.h"
#include "DllField/Unk_DrawWork_000DF7EC.h"
#include "DllField/Unk_DrawOwner.h"
#include "DllField/Unk_DllField_RideObj.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_RotMtx.h"
#include "proto/sub_00164584.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_DllField_00000330.h"

extern "C" {
void sub_main_004DD170(Unk_DrawOwner *owner, Vec3 *out);
void sub_DllField_00083FE8(Unk_DllField_RideObj *obj, const Vec3 *pos);
void *sub_004DD1B8(Unk_DrawOwner *owner);
void sub_main_004DD1C0(Unk_DrawOwner *owner, Vec3 *out);
f32 sub_004DF398(Unk_DrawOwner *owner);
void sub_DllField_000835C4(Mtx33f *out, const Vec3 *axis, f32 angle);
void sub_main_003F0A18(Mtx33f *out, const Vec3 *dir, const Vec3 *up);
void sub_DllField_0008347C(Unk_DllField_RideObj *obj, const Mtx33f *m);
void sub_main_004DD124(Unk_DrawOwner *owner, Vec3 *out);
void sub_DllField_00083DC8(Vec3 *out, const Vec3 *a, const Vec3 *b);
f32 sub_main_003F01A0(Vec3 *axis, const Vec3 *a, const Vec3 *b);
void sub_main_004CCF50(Unk_sub_main_004CCF50_Arg0 *model, Vec3 *out);
}

static inline void Unk_Normalize(Vec3 &v) {
    sub_DllField_0009224C((Unk_DllField_0009224C *)&v, (const Unk_DllField_0009224C *)&v);
}

static __forceinline Vec3 Unk_Sub(const Vec3 &a, Vec3 b) {
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline Vec3 Unk_Add(Vec3 a, Vec3 b) {
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

static __forceinline Vec3 Unk_Scale(const Vec3 &a, f32 k) {
    Vec3 r;
    r.x = a.x * k;
    r.y = a.y * k;
    r.z = a.z * k;
    return r;
}

static __forceinline f32 Unk_Dot(const Vec3 &a, Vec3 b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline f32 Unk_LengthSq(f32 x, f32 y, const f32 &z) {
    return x * x + y * y + z * z;
}

static __forceinline void Unk_TargetRot(const Unk_DllField_RideTarget *const &t, Vec3 *out) {
    switch (t->m_4) {
    case 1:
        sub_main_004CCF50(t->m_8, out);
        break;
    case 2:
        sub_DllField_00000330(0, 0, 0);
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        break;
    }
}

static __forceinline void Unk_SetRotZ(Unk_DllField_RotMtx *m, f32 deg) {
    f32 s, c;
    sub_00164584(&s, &c, deg * 40.743664f);
    m->m00 = c;
    m->m01 = -s;
    m->m02 = 0.0f;
    m->m10 = s;
    m->m11 = c;
    m->m12 = 0.0f;
    m->m20 = 0.0f;
    m->m21 = 0.0f;
    m->m22 = 1.0f;
}

static __forceinline void Unk_RotY(Unk_DllField_RotMtx *m, f32 deg) {
    f32 c, s;
    sub_00164584(&s, &c, deg * 40.743664f);
    f32 ns = -s;
    f32 a0 = m->m00, b0 = m->m02;
    f32 x0 = a0 * c + b0 * ns;
    m->m02 = a0 * s + b0 * c;
    f32 a1 = m->m10, b1 = m->m12;
    f32 x1 = a1 * c + b1 * ns;
    m->m12 = a1 * s + b1 * c;
    f32 a2 = m->m20, b2 = m->m22;
    f32 x2 = a2 * c + b2 * ns;
    m->m22 = a2 * s + b2 * c;
    m->m00 = x0;
    m->m10 = x1;
    m->m20 = x2;
}

static __forceinline void Unk_RotX(Unk_DllField_RotMtx *m, const f32 &deg) {
    f32 s, c;
    sub_00164584(&s, &c, deg * 40.743664f);
    f32 ns = -s;
    f32 a0 = m->m01, b0 = m->m02;
    f32 x0 = a0 * c + b0 * s;
    m->m02 = a0 * ns + b0 * c;
    f32 a1 = m->m11, b1 = m->m12;
    f32 x1 = a1 * c + b1 * s;
    m->m12 = a1 * ns + b1 * c;
    f32 a2 = m->m21, b2 = m->m22;
    f32 x2 = a2 * c + b2 * s;
    m->m22 = a2 * ns + b2 * c;
    m->m01 = x0;
    m->m11 = x1;
    m->m21 = x2;
}

static __forceinline void Unk_RotZYX(Mtx33f *m, const Vec3 &r) {
    Unk_DllField_RotMtx t;
    Unk_SetRotZ(&t, r.z);
    Unk_RotY(&t, r.y);
    Unk_RotX(&t, r.x);
    t.CopyTo(m);
}

static __forceinline void Unk_RotateZYX(Vec3 *v, const Vec3 &r) {
    Mtx33f m;
    Unk_RotZYX(&m, r);
    sub_00195BC0(v, &m, v);
}

static __forceinline void Unk_CheckTurn(Unk_DllField_RideObj *obj, const Vec3 &rot) {
    if (obj->m_1D8) {
        if (!obj->IsAnyInRange()) {
            return;
        }
        Vec3 r;
        Vec3 v0;
        Vec3 v1;
        r.Set(0.0f, 0.0f, 0.0f);
        if (obj->m_1D8) {
            r.x = obj->m_15C.x;
            r.y = obj->m_15C.y;
            r.z = obj->m_15C.z;
        } else {
            Vec3 t;
            Unk_TargetRot(&obj->m_1F4, &t);
            r = t;
        }
        v0.Set(0.0f, 0.0f, 1.0f);
        v1.Set(0.0f, 0.0f, 1.0f);
        Unk_RotateZYX(&v1, rot);
        Unk_RotateZYX(&v0, r);
        v1.y = 0.0f;
        v0.y = 0.0f;
        if (Unk_LengthSq(v1.x, v1.y, v1.z) > 0.0f && Unk_LengthSq(v0.x, v0.y, v0.z) > 0.0f) {
            Unk_Normalize(v1);
            Unk_Normalize(v0);
            if (v0.x * v1.x + v0.y * v1.y + v0.z * v1.z <= 0.5f) {
                obj->SetRange(0.0f);
            }
        } else {
            obj->SetRange(0.0f);
        }
    }
}

void f_DllField_00066F80(void *self, Unk_DrawWork_000DF7EC *work) {
    Unk_DllField_RideObj *obj = static_cast<Unk_DllField_RideObj *>(self);
    Vec3 rot;
    rot.Set(0.0f, 0.0f, 0.0f);
    if (obj->m_1D8) {
        rot.x = obj->m_15C.x;
        rot.y = obj->m_15C.y;
        rot.z = obj->m_15C.z;
    }
    Vec3 pos;
    sub_main_004DD170(work->field_04, &pos);
    sub_DllField_00083FE8(obj, &pos);
    obj->m_24C = sub_004DD1B8(work->field_04);
    {
        Vec3 dir;
        Mtx33f m;
        if (!(sub_004DC98C((FieldMoveActor *)work->field_04, 0x100000))) {
            Vec3 up;
            Vec3 turn;
            Vec3 side;
            __align(8) Vec3 next;
            Vec3 axis;
            Vec3 front;
            axis.Set(0.0f, 1.0f, 0.0f);
            sub_main_004DD124(work->field_04, &dir);
            dir.y = 0.0f;
            Unk_Normalize(dir);
            if (sub_004DC98C((FieldMoveActor *)work->field_04, 0x200000)) {
                const f32 k = 0.3f, kt = 0.285714f;
                up = sub_004DC8B8((FieldMoveActor *)work->field_04)->m_20;
                if (work->m_0C) {
                    if (Unk_Dot(up, work->m_10) < 0.99f) {
                        next = Unk_Add(work->m_10, Unk_Scale(Unk_Sub(up, work->m_10), k));
                        if (Unk_Dot(next, next) > 0.0001f) {
                            sub_DllField_0009224C((Unk_DllField_0009224C *)&up, (const Unk_DllField_0009224C *)&next);
                        }
                    }
                }
                work->m_0C = 1;
                work->m_10 = up;
                sub_DllField_00083DC8(&side, &axis, &dir);
                Unk_Normalize(side);
                Vec3 *front_at = &front;
                sub_DllField_00083DC8(front_at, &side, &up);
                Unk_Normalize(front);
                f32 angle = sub_main_003F01A0(&turn, &dir, front_at) * kt;
                Unk_Normalize(turn);
                Vec3 *turn_at = &turn;
                sub_DllField_000835C4(&m, turn_at, angle);
                sub_00195BC0(&dir, &m, &dir);
                Unk_Normalize(dir);
                sub_DllField_00083DC8(&up, &dir, &side);
                Unk_Normalize(up);
            } else {
                up = axis;
                work->m_0C = 1;
                work->m_10 = sub_004DC8B8((FieldMoveActor *)work->field_04)->m_20;
            }
            if (fabsf(sub_004DF398(work->field_04)) > data_005A4310) {
                sub_DllField_000835C4(&m, &dir, sub_004DF398(work->field_04));
                sub_00195BC0(&up, &m, &up);
            }
            sub_main_003F0A18(&m, &dir, &up);
            sub_DllField_0008347C(obj, &m);
        } else {
            sub_main_004DD1C0(work->field_04, &dir);
            const Vec3 &src = sub_004DC8B8((FieldMoveActor *)work->field_04)->m_20;
            Vec3 up;
            f32 y = src.y, x = src.x, z = src.z;
            up.y = y;
            up.x = x;
            up.z = z;
            if (fabsf(sub_004DF398(work->field_04)) > data_005A4310) {
                sub_DllField_000835C4(&m, &dir, sub_004DF398(work->field_04));
                sub_00195BC0(&up, &m, &up);
            }
            sub_main_003F0A18(&m, &dir, &up);
            sub_DllField_0008347C(obj, &m);
            work->m_0C = 1;
            work->m_10 = sub_004DC8B8((FieldMoveActor *)work->field_04)->m_20;
        }
    }
    Unk_CheckTurn(obj, rot);
}
