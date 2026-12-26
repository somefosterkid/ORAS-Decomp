//@flags: fpreg
//! DllField:0x00033284 sub_DllField_00033284
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_this_00033284.h"

class FieldEvActor;

extern "C" void sub_DllField_00000B70(f32 *s, f32 *c, f32 idx);
extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" FieldEvActor *sub_DllField_00000BD0(void *sys);
extern "C" s32 sub_DllField_00001B68(void *obj, Vec3 *pos);
extern "C" void sub_DllField_00001D18(void *obj, Vec3 *pos);
extern "C" void sub_DllField_00001D20(u8 index, Vec3 *out);
extern "C" void sub_DllField_00001D28(void *obj, Vec3 *v);
extern "C" void sub_DllField_00001D30(void *obj, u32 v);
extern "C" void sub_DllField_000871B4(FieldEvActor *a);
extern "C" void sub_DllField_000871F4(FieldEvActor *a, s32 v);
extern "C" void sub_DllField_00087218(FieldMgrAA0 *p, s32 v);

extern Vec3 data_00672DB8;

static __forceinline void SubXyz(Vec3 &p, f32 x, f32 y, f32 z)
{
    p.x -= x;
    p.y -= y;
    p.z -= z;
}
static __forceinline void SubScaled(Vec3 &p, const Vec3 & v, f32 s)
{
    f32 x = v.x;
    f32 y = v.y;
    f32 z = v.z;
    x *= s;
    y *= s;
    z *= s;
    SubXyz(p, x, y, z);
}

static __forceinline void Normalize(Vec3 &v)
{
    f32 x = v.x;
    f32 y = v.y;
    f32 z = v.z;
    f32 sum = x * x + y * y + z * z;
    f32 inv = 1.0f / sqrtf(sum);
    v.x = x * inv;
    v.y = y * inv;
    v.z = z * inv;
}

static __forceinline void SinCosRad(f32 *s, f32 *c, f32 rad)
{
    sub_DllField_00000B70(s, c, rad * 40.7436638f);
}

static __forceinline void SetRotY(Mtx33f &r, const f32 & s, f32 c)
{
    r.m[0][0] = c;
    r.m[0][1] = 0.0f;
    r.m[0][2] = s;
    r.m[1][0] = 0.0f;
    r.m[1][1] = 1.0f;
    r.m[1][2] = 0.0f;
    r.m[2][0] = -s;
    r.m[2][1] = 0.0f;
    r.m[2][2] = c;
}

extern "C" s32 sub_DllField_00033284(Unk_DllField_this_00033284 *self)
{
    f32 *c_at;
    FieldMgr164 *sys = self->m_1C->Get164();
    {
        void *obj = sys->m_c;
        switch (self->m_50) {
        case 0:
            Vec3 out;
            __align(8) Vec3 dir;
            {
                self->m_60++;
                Vec3 pos;
                sub_DllField_00001D18(obj, &pos);
                SubScaled(pos, data_00672DB8, 3.125f);
                Vec3 *pos_at = &pos;
                sub_DllField_00001B68(obj, pos_at);
                sub_DllField_00001D20(self->m_5d, &dir);
                Normalize(dir);
                f32 c;
                f32 s;
                c_at = &c;
                Unk_DllField_this_00033284 * self_in = self;
                SinCosRad(&s, c_at, self_in->m_60 * 0.785398185f);
                Mtx33f rot;
                SetRotY(rot, s, c);
                sub_DllField_00000B80(&out, &rot, &dir);
                sub_DllField_00001D28(obj, &out);
                if (self_in->m_60 == 0x20) {
                    self_in->m_50++;
                    return 1;
                }
                break;
            }
        case 1:
            {
                sub_DllField_00087218(self->m_1C->Get100()->m_aa0, 1);
                FieldEvActor *a = sub_DllField_00000BD0(sys->m_c);
                if (a) {
                    sub_DllField_000871F4(a, 1);
                    sub_DllField_000871B4(a);
                }
                sub_DllField_00001D30(obj, 0x1000000);
                return 2;
            }
        }
    }
    return 0;
}
