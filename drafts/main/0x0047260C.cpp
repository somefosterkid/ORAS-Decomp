//@flags: O2
//! 0x0047260C sub_main_0047260C
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "Unk_main_vtable_005E0EF0.h"

extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_00139854(void *light, Vec3Copy direction);
extern "C" void sub_main_00488384(void *model, Vec4Copy direction);

static __forceinline void RotateX(f32 *a, f32 *b, f32 angle)
{
    f32 s;
    f32 c;
    sub_main_00164584(&s, &c, angle * 0.7111111f);
    f32 p = *a * c - *b * s;
    f32 q = *a * s + *b * c;
    *a = p;
    *b = q;
}

static __forceinline void RotateY(f32 *a, f32 *b, f32 angle)
{
    f32 c;
    f32 s;
    sub_main_00164584(&s, &c, angle * 0.7111111f);
    f32 p = *a * c - *b * s;
    f32 q = *a * s + *b * c;
    *a = p;
    *b = q;
}

static __forceinline void Negate(Vec3 *out, const Vec3 *in)
{
    out->x = -in->x;
    out->y = -in->y;
    out->z = -in->z;
}

static __forceinline void Fill(Vec3 *out, f32 x, f32 y, f32 z)
{
    out->x = x;
    out->y = y;
    out->z = z;
}

static __forceinline Vec3Copy Opposite(f32 x, f32 y, f32 z)
{
    Vec3Copy out;
    Fill(&out, x, y, z);
    Negate(&out, &out);
    return out;
}

extern "C" void sub_main_0047260C(Unk_main_vtable_005E0EF0 *self, f32 pitch, f32 yaw)
{
    f32 x = 0.0f;
    f32 y = 0.0f;
    f32 z = 1.0f;
    RotateX(&z, &y, pitch);
    RotateY(&x, &z, yaw);
    if (self->m_1e8 != 0) {
        sub_main_00139854(self->m_1e8, Opposite(x, y, z));
    }
    if (self->m_1d4 != 0) {
        Vec4 dir;
        dir.Set(x, y, z, 0.0f);
        sub_main_00488384(self->m_1d4, dir);
    }
}
