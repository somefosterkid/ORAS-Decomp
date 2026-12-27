//@flags: fpreg
//! DllSkyTrip:0x00007130 sub_DllSkyTrip_00007130
#include "types.h"
#include "Vec2f.h"
#include "Vec3.h"
#include "main/Vec2f.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Flyer_00007130.h"

extern "C" void sub_DllSkyTrip_00000290(Unk_DllSkyTrip_FlyerModel_00007130 *model, const Vec3 *pos);
extern "C" f32 sub_DllSkyTrip_000002D0(f32 x);
extern "C" f32 sub_DllSkyTrip_000004C8(f32 y, f32 x);
extern "C" s32 sub_DllSkyTrip_000004F0(u32 *guard);
extern "C" void sub_DllSkyTrip_000004F8(u32 *guard);
extern "C" s32 sub_DllSkyTrip_00006D14(void *a, f32 *b, f32 *c, f32 x, f32 z);
extern "C" void sub_DllSkyTrip_00006F0C(Vec2f *out, Unk_DllSkyTrip_Flyer_00007130 *self);
extern "C" const Vec3 * sub_DllSkyTrip_0000704C(const Unk_DllSkyTrip_Flyer_00007130 *self, Vec3 *v);
extern "C" s32 sub_DllSkyTrip_000081C8(Vec3 *out, const Vec3 *v);
extern "C" void sub_DllSkyTrip_0000751C(Unk_DllSkyTrip_Flyer_00007130 *self);

extern f32 data_005A5730;
extern Vec3 data_DllSkyTrip_00000000[9];
extern u32 data_DllSkyTrip_00011410[];
extern u32 data_DllSkyTrip_00011418;

static __forceinline Vec3 Negate(const Vec3 &v)
{
    Vec3 r;
    r.x = -v.x;
    r.y = -v.y;
    r.z = -v.z;
    return r;
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline f32 Cross2(const Vec3 &a, const Vec3 &b)
{
    return a.x * b.z - a.z * b.x;
}

static __forceinline Vec3 Scale(const Vec3 &v, const f32 &s)
{
    Vec3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}

static __forceinline f32 Atan2(f32 y, f32 x)
{
    return sub_DllSkyTrip_000004C8(y, x);
}

static __forceinline f32 ToRadian(f32 v)
{
    return v * 0.024543693f;
}

static __forceinline f32 Lerp(f32 a, f32 b, f32 t)
{
    return (b - a) * t + a;
}

static __forceinline void AddTo(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
}

static __forceinline void AddAssign(Vec3 &v, const Vec3 &d)
{
    v.x += d.x;
    v.y += d.y;
    v.z += d.z;
}

static __forceinline void ScaleTo(Vec3 *out, const Vec3 *v, const f32 &s)
{
    out->x = v->x * s;
    out->y = v->y * s;
    out->z = v->z * s;
}

static inline void Advance(Unk_DllSkyTrip_Flyer_00007130 *self)
{
    {
        Vec3 &v = self->m_c;
        const Vec3 &d = Scale(self->m_88, self->m_60);
    v.x += d.x;
    v.y += d.y;
    v.z += d.z;
    }
}

static __forceinline void Piece1(const f32 kept1) { if ( ! ( data_DllSkyTrip_00011410 [ 2 ] & 1 ) && sub_DllSkyTrip_000004F0 ( & data_DllSkyTrip_00011418 ) != 0 ) { data_DllSkyTrip_00000000 [ 0 ] . Set ( 0.0f , 0.0f , 0.0f ) ; data_DllSkyTrip_00000000 [ 1 ] . Set ( kept1 , 0.0f , 0.0f ) ; data_DllSkyTrip_00000000 [ 2 ] . Set ( - 1.0f , 0.0f , 0.0f ) ; data_DllSkyTrip_00000000 [ 3 ] . Set ( 0.0f , 0.0f , kept1 ) ; data_DllSkyTrip_00000000 [ 4 ] . Set ( 0.0f , 0.0f , - 1.0f ) ; data_DllSkyTrip_00000000 [ 5 ] . Set ( 0.7f , 0.0f , 0.7f ) ; data_DllSkyTrip_00000000 [ 6 ] . Set ( 0.7f , 0.0f , - 0.7f ) ; data_DllSkyTrip_00000000 [ 7 ] . Set ( - 0.7f , 0.0f , 0.7f ) ; data_DllSkyTrip_00000000 [ 8 ] . Set ( - 0.7f , 0.0f , - 0.7f ) ; sub_DllSkyTrip_000004F8 ( & data_DllSkyTrip_00011418 ) ; } }
extern "C" void sub_DllSkyTrip_00007130(Unk_DllSkyTrip_Flyer_00007130 *self)
{
    f32 angle;
    f32 dot;
    f32 turn;
    const f32 kept1 = 1.0f;
    Piece1(kept1);
    switch (self->m_2) {
    case 0:
        {
            f32 outB;
            Vec2f stick;
            f32 outA;
            sub_DllSkyTrip_00006F0C(&stick, self);
            self->m_85 = 0xD;
            self->m_88 = data_DllSkyTrip_00000000[sub_DllSkyTrip_00006D14(self->m_164, &outA, &outB, self->m_c.x, self->m_c.z)];
            Vec3 front;
            front.Set(0.0f, 0.0f, kept1);
            const Vec3 * r_ = sub_DllSkyTrip_0000704C(self, &front);
            front.y = 0.0f;
            sub_DllSkyTrip_000081C8(&front, r_);
            Vec3 back = Negate(self->m_88);
            f32 h1_1 = back.z;
            dot = back.x * front.x + back.y * front.y + h1_1 * front.z;
            f32 side = back.x * front.z - back.z * front.x;
            angle = sub_DllSkyTrip_000002D0(dot);
            self->m_94 = self->m_28;
            self->m_98 = side > 0.0f ? self->m_94 + angle : self->m_94 - angle;
            self->m_60 = 50.0f;
            self->m_24 = 0.0f;
            self->m_38 = 0.0f;
            self->m_9c = Atan2(stick.y, stick.x) * 0.024543693f;
            self->m_a0 = Atan2(self->m_88.z, self->m_88.x) * 0.024543693f;
            self->m_a4 = self->m_9c;
            self->m_2++;
            break;
        }
    case 1:
        {
            bool done = self->m_b4[0]->vf4(0) != 0;
            f32 frame = self->m_b4[0]->vd0(0);
            f32 length = self->m_b4[0]->ve8(0);
            f32 rate = frame / length;
            if (done) {
                turn = self->m_98 > 0.0f ? -data_005A5730 : data_005A5730;
                self->m_28 = turn + self->m_98;
                self->m_85 = 0;
                self->m_2++;
            } else {
                self->m_28 = Lerp(self->m_94, self->m_98, rate);
                self->m_a4 = Lerp(self->m_9c, self->m_a0, rate);
            }
            f32 h0 = rate;
            if (!(h0 > 0.8f)) {
                break;
            }
            Advance(self);
            break;
        }
    case 2:
        {
            self->m_85 = 4;
            f32 outA, outB;
            if (sub_DllSkyTrip_00006D14(self->m_164, &outA, &outB, self->m_c.x, self->m_c.z) == 0) {
                self->m_1 = 0;
                self->m_2 = 0;
            }
            Advance(self);
        }
    default:
        break;
    }
    for (u32 i = 0; i < 2; i++) {
        sub_DllSkyTrip_00000290(self->m_b4[i], &self->m_c);
    }
    sub_DllSkyTrip_0000751C(self);
}
