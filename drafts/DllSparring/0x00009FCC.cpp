//! DllSparring:0x00009FCC sub_DllSparring_00009FCC
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllSparring/Unk_DllSparring_Rec1634C.h"
#include "DllSparring/Unk_DllSparring_launch_00009FCC.h"

extern "C" void sub_DllSparring_00009598(Mtx34 *mtx, const Vec3 *dir, const Vec3 *up);

static __forceinline void Sub(Vec3 *out, const Vec3 *a, const Vec3 *b) {
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    out->x = x;
    out->y = y;
    out->z = z;
}

extern "C" void sub_DllSparring_00009FCC(Unk_DllSparring_LaunchObj *self, const Vec3 *pos, const Vec3 *target, s32, f32 speed, f32 scale, Unk_DllSparring_LaunchValues values) {
    f32 a = values.m_0;
    f32 c = values.m_8;
    self->m_10 = *pos;
    Vec3 d;
    Sub(&d, target, pos);
    sub_DllSparring_0000DF10(&d, &d);
    self->m_40.Set(d.x * speed, d.y * speed, d.z * speed);
    self->m_4 = 0;
    self->m_a8 = 0;
    self->m_b4 = ((f32) (values.m_4));
    self->m_b0 = c;
    self->m_b8 = a;
    Mtx34 mtx;
    Vec3 dir;
    Vec3 up;
    up.Set(0.0f, 0.0f, 1.0f);
    dir.Set(d.x, d.y, d.z);
    sub_DllSparring_00009598(&mtx, &dir, &up);
    self->vf21(&mtx);
    self->vf28(scale);
    self->m_34.x = scale;
    self->m_34.y = scale;
    self->m_34.z = scale;
}
