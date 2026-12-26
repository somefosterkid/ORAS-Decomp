//@flags: fpreg
//! DllField:0x00027E10 sub_DllField_00027E10
#include "types.h"
#include "MathTypes.h"
#include <math.h>
#include "DllField/Unk_DllField_Heading.h"

extern "C" void sub_DllField_00000330(int, int, int);
extern "C" int sub_DllField_00000E90(Vec3 *, int, Vec3 *);
extern "C" void sub_DllField_00000F00(Unk_DllField_AngleSpring *, f32);
extern "C" f32 sub_DllField_00000F60(f32);
extern "C" void sub_DllField_00000FA8(Unk_DllField_Blend *, f32);
extern "C" f32 sub_DllField_00000FD0(const Vec3 *, f32, f32, f32);
extern "C" void sub_DllField_00000FD8(Vec3 *);
extern "C" f32 sub_DllField_00001710(f32);
extern "C" void sub_DllField_00001720(Unk_DllField_Blend *, int, f32);
extern "C" void sub_DllField_00001818(Unk_DllField_AngleSpring *, f32);
extern "C" void sub_DllField_00001820(Vec3 *, f32);
extern "C" f32 sub_DllField_00001828(Vec3 *);
extern "C" int sub_DllField_00001830(Unk_DllField_AngleSpring *, f32);
extern "C" void sub_DllField_00001838(Unk_DllField_AngleSpring *, f32, f32, f32, f32);
extern "C" void sub_DllField_00001840(Unk_DllField_AngleSpring *, f32, f32);
extern Unk_DllField_HeadingDir data_00617500;
extern f32 data_005A5730;
extern f32 data_00581C1C;

static __forceinline Vec3 Scale(const Vec3 &v, f32 s)
{
    Vec3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}

static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline void Negate(Vec3 &v, const f32 &s)
{
    v.x *= s;
    v.y *= s;
    v.z *= s;
}

static __forceinline const Unk_DllField_HeadingDir &SlopeDir(const Unk_DllField_HeadingBody *body)
{
    return body->m_7B8 ? body->m_7B8->m_34 : data_00617500;
}

static __forceinline f32 ClampedAcos(f32 c)
{
    if (c >= 1.0f)
        return 0.0f;
    if (c <= -1.0f)
        return data_005A5730;
    return sub_DllField_00001710(c);
}

static __forceinline void StartBlend(Unk_DllField_Blend &blend, f32 duration)
{
    if (duration > 0.0f) {
        blend.m_00 = duration;
        sub_DllField_00000FA8(&blend, blend.m_04);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}

extern "C" void sub_DllField_00027E10(Unk_DllField_Heading *self, Unk_DllField_HeadingPose *pose,
                                      Unk_DllField_HeadingPose *prev, Unk_DllField_HeadingOwner *owner,
                                      Unk_DllField_HeadingInput *input, Unk_DllField_HeadingParam *param, int active, f32 dt)
{
  Unk_DllField_HeadingOwner * owner_l = owner;
    self->m_36 = 1;
    u8 oldState = self->m_35;
    self->m_35 = 1;
    if (active != 1) {
        sub_DllField_00000F00(&self->m_00, pose->m_24);
        sub_DllField_00000FA8(&self->m_28, 1.0f);
        sub_DllField_00000F00(&self->m_38, pose->m_28);
        sub_DllField_00000F00(&self->m_60, input->m_08);
        sub_DllField_00000FA8(&self->m_88, 0.0f);
        return;
    }
    bool locked = param->m_90 == 1;
    sub_DllField_00001818(&self->m_00, pose->m_24);
    sub_DllField_00001818(&self->m_38, pose->m_28);
    f32 scale = 1.0f;
    {
        bool moved = false;
        if (!locked) {
            f32 angle = 0.0f;
            Vec3 slope;
            const Unk_DllField_HeadingDir &sz = SlopeDir(owner_l->m_00);
            const Unk_DllField_HeadingDir &sx = SlopeDir(owner_l->m_00);
            slope.Set(sx.x, 0.0f, sz.z);
            if (sub_DllField_00000E90(&slope, 0, &slope)) {
                angle = ClampedAcos(slope.z);
            } else {
                Vec3 dir;
                sub_DllField_00001820(&dir, prev->m_24);
                Vec3 look = owner_l->m_4C;
                look.y = 0.0f;
                if (sub_DllField_00000E90(&look, 0, &look)) {
                    angle = ClampedAcos(dir.x * look.x + dir.y * look.y + dir.z * look.z);
                }
            }
            f32 turnTime = 0.2f;
            f32 tiltTime = 0.6f;
            int tiltOn = 0;
            if (param->m_92 == 1) {
                self->m_36 = angle <= 1.9198622f;
                if (self->m_34 != 1) {
                    self->m_35 = 0;
                } else {
                    Unk_DllField_HeadingBody *body = owner_l->m_00;
                    if (body->m_9E == 1 || body->m_9E == 2) {
                        turnTime = 0.01f;
                        tiltOn = 1;
                        tiltTime = 0.01f;
                        self->m_35 = 1;
                    } else if (body->m_9E == 3) {
                        self->m_35 = body->m_7C3 == 1 ? 2 : 0;
                    } else {
                        self->m_35 = oldState == 1 ? 1 : 0;
                    }
                }
            } else {
                self->m_36 = angle <= 2.9670596f;
                self->m_35 = self->m_36 == 1 && self->m_34 == 1 ? 1 : 0;
            }
            StartBlend(self->m_28, turnTime);
            sub_DllField_00001720(&self->m_28, self->m_35 != 0, dt);
            if (self->m_28.m_04 <= 0.0f) {
                sub_DllField_00000F00(&self->m_00, self->m_00.m_24);
            }
            StartBlend(self->m_88, tiltTime);
            sub_DllField_00001720(&self->m_88, tiltOn, dt);
            scale += self->m_88.m_04 * 1.2f;
        }
        f32 heading = 0.0f;
        f32 zero = 0.0f;
        if (self->m_35 == 0) {
            heading = self->m_00.m_10;
        } else if (self->m_35 == 1) {
            heading = input->m_00;
        } else {
            Vec3 wall = owner_l->m_00->m_7C4;
            f32 zero_in = zero;
            if (wall.x * pose->m_18.x + wall.y * pose->m_18.y + wall.z * pose->m_18.z < zero_in) {
                Negate(wall, -1.0f);
            }
            heading = sub_DllField_00001828(&wall);
        }
        if (!sub_DllField_00001830(&self->m_00, heading)) {
            f32 diff = sub_DllField_00000F60(heading - self->m_00.m_24);
            f32 absDiff = fabsf(diff);
            if (absDiff > 1.5707964f && !locked) {
                f32 targetDiff = sub_DllField_00000F60(heading - self->m_00.m_10);
                if (diff * targetDiff < 0.0f) {
                    f32 turn = 3.1398473f;
                    turn = turn > absDiff ? turn : absDiff;
                    if (diff > 0.0f) {
                        turn = -turn;
                    }
                    self->m_00.m_10 = sub_DllField_00000F60(heading + turn);
                }
            }
            const Unk_DllField_HeadingSize &base = param->m_44;
            {
                Vec3 size = base.m_30;
                if (self->m_35 == 2) {
                    size.z = 0.87266463f;
size.y = 3.5f;
size.x = 7.0f;
                }
                f32 factor = sub_DllField_00000FD0(&base.m_30, absDiff, 1.5707964f, 3.1415927f);
                f32 rate = self->m_28.m_04 * ((1.0f + factor * (base.m_3C - 1.0f)) * scale);
                sub_DllField_00001838(&self->m_00, size.x * rate, size.y * rate, size.z * rate, data_00581C1C);
            }
            sub_DllField_00001840(&self->m_00, heading, dt);
            moved = true;
        }
        sub_DllField_00001840(&self->m_60, input->m_08, dt);
        f32 sway = self->m_60.m_24 + input->m_0C;
        if (!sub_DllField_00001830(&self->m_38, sway)) {
            sub_DllField_00001840(&self->m_38, sway, dt);
        } else if (!moved) {
            return;
        }
    }
    pose->m_28 = self->m_38.m_24;
pose->m_24 = self->m_00.m_24;
    sub_DllField_00000FD8(&pose->m_18);
    f32 dist = pose->m_30;
    pose->m_00 = Sub(pose->m_0C, Scale(pose->m_18, dist));
}
