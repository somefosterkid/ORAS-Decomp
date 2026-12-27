//@flags: fpreg
//! DllBattle:0x00034320 sub_DllBattle_00034320
#include "Vec3Op.h"
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllBattle/Unk_DllBattle_this_00034320.h"

extern "C" u32 sub_DllBattle_00000490(u32 n);
extern "C" void sub_DllBattle_00000C98(Vec3 *dst, const Mtx34 *m, const Vec3 *src);
extern "C" void sub_DllBattle_00001F68(Mtx34 *m, f32 x, f32 y, f32 z);
extern "C" void sub_DllBattle_0006159C(f32 *s, f32 *c, f32 angle);

static __forceinline f32 RandF(const f32 &w)
{
    return (f32)sub_DllBattle_00000490((u32)(w * 100.0f)) * 0.01f;
}

static __forceinline f32 RandHalf(const f32 &w)
{
    return (f32)sub_DllBattle_00000490((u32)((f32)(u32)w * 100.0f * 0.5f)) * 0.01f;
}

static __forceinline void SetXyz(Vec3Op &v, f32 x, f32 y, f32 z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline void Scale(Vec3Op &v, f32 t, const Vec3Op &s)
{
    v.x *= t;
    v.y *= t;
    v.z *= t;
    v.x *= s.x;
    v.y *= s.y;
    v.z *= s.z;
}

extern "C" void sub_DllBattle_00034320(Unk_DllBattle_this_00034320 *self, Unk_DllBattle_owner_00034320 *owner)
{
    Vec3Op pos = *self->v08();
    Vec3Op off;
    off.Set(0.0f, 0.0f, 0.0f);
    Vec3Op scale;
    self->v48(&scale);
    scale.x *= self->m_f8.x;
    scale.y *= self->m_f8.y;
    Vec3Op copy = self->m_f8;
    scale.z *= copy.z;
    const f32 t = (f32)(100 - sub_DllBattle_00000490(0x65 - self->m_108)) * 0.01f;
    switch (self->m_f0) {
    case 0:
        break;
    case 1:
        {
            s32 a = sub_DllBattle_00000490(self->m_106 - self->m_104) + self->m_104;
            s32 b = sub_DllBattle_00000490(0xb4) - 0x5a;
            switch (self->m_f4) {
            case 1:
                SetXyz(off, 0.0f, 0.0f, 1.0f);
                sub_DllBattle_0006159C(&off.z, &off.y, (f32)a);
                sub_DllBattle_0006159C(&off.x, &off.z, (f32)b);
                break;
            case 2:
                SetXyz(off, 1.0f, 0.0f, 0.0f);
                sub_DllBattle_0006159C(&off.x, &off.z, (f32)a);
                sub_DllBattle_0006159C(&off.y, &off.x, (f32)b);
                break;
            case 3:
                {
                    f32 x = 0.0f;
                    f32 y = 1.0f;
                    f32 z = 0.0f;
                    off.x = x;
                    off.y = y;
                    off.z = z;
                }
                sub_DllBattle_0006159C(&off.y, &off.x, (f32)a);
                sub_DllBattle_0006159C(&off.z, &off.y, (f32)b);
                break;
            }
            const f32 t_in = t;
            {
                off.x *= t_in;
                off.y *= t_in;
                off.z *= t_in;
                f32 part0 = off.x * (scale.x);
                f32 part1 = off.y * (scale.y);
                f32 part2 = off.z * (scale.z);
                off.x = part0;
                off.y = part1;
                off.z = part2;
            }
            break;
        }
    case 2:
    case 3:
        {
            s32 a = sub_DllBattle_00000490(self->m_106 - self->m_104) + self->m_104;
            switch (self->m_f4) {
            case 1:
                SetXyz(off, 0.0f, 0.0f, 1.0f);
                sub_DllBattle_0006159C(&off.z, &off.y, (f32)a);
                RandF(scale.x);
                break;
            case 2:
                {
                    f32 x = 1.0f;
                    f32 y = 0.0f;
                    f32 z = 0.0f;
                    off.x = x;
                    off.y = y;
                    off.z = z;
                }
                sub_DllBattle_0006159C(&off.x, &off.z, (f32)a);
                RandF(scale.y);
                break;
            case 3:
                SetXyz(off, 0.0f, 1.0f, 0.0f);
                sub_DllBattle_0006159C(&off.y, &off.x, (f32)a);
                RandF(scale.z);
                break;
            }
            Scale(off, t, scale);
            if (self->m_f0 == 2) {
                switch (self->m_f4) {
                case 1:
                    off.x = RandF(scale.x);
                    break;
                case 2:
                    off.y = RandF(scale.y);
                    break;
                case 3:
                    off.z = RandF(scale.z);
                    break;
                }
            } else {
                switch (self->m_f4) {
                case 1:
                    off.x = RandF(scale.x) - scale.x * 0.5f;
                    break;
                case 2:
                    off.y = RandF(scale.y) - scale.y * 0.5f;
                    break;
                case 3:
                    off.z = RandF(scale.z) - scale.z * 0.5f;
                    break;
                }
            }
            break;
        }
    case 4:
        {
            const u32 r = sub_DllBattle_00000490((u32)(scale.x + scale.y + scale.z));
            if (scale.x > (f32)r) {
                off.x = scale.x * (t * 0.5f);
                off.y = RandHalf(scale.y);
                off.z = RandHalf(scale.z);
            } else if (scale.x + scale.y > (f32)r) {
                off.x = RandHalf(scale.x);
                off.y = scale.y * (t * 0.5f);
                off.z = RandHalf(scale.z);
            } else {
                off.x = RandHalf(scale.x);
                off.y = RandHalf(scale.y);
                off.z = scale.z * (t * 0.5f);
            }
            if (!sub_DllBattle_00000490(2)) {
                off.x = -off.x;
            }
            if (!sub_DllBattle_00000490(2)) {
                off.y = -off.y;
            }
            if (!sub_DllBattle_00000490(2)) {
                off.z = -off.z;
            }
            break;
        }
    }
    const Vec3 *rot = self->v4c();
    Mtx34 mtx;
    sub_DllBattle_00001F68(&mtx, rot->x, rot->y, rot->z);
    sub_DllBattle_00000C98(&off, &mtx, &off);
    pos.x += off.x;
    pos.y += off.y;
    pos.z += off.z;
    owner->m_08->v0c(&pos);
}
