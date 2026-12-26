//@flags: fpreg
//! 0x00484954 sub_main_00484954
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "MathTypes.h"
#include "main/Unk_sub_main_00484954.h"
#include "main/Unk_sub_main_004CC584_Arg0.h"
#include "proto/sub_00195BF8.h"

extern "C" f32 sub_main_004CC584(Unk_sub_main_004CC584_Arg0 *arg0);
extern "C" void sub_main_004EDF28(Unk_sub_main_004CC584_Arg0 *anim, Vec3 *pos, Vec3 *rot, f32 frame);
extern "C" void sub_main_003F0AA4(Mtx33f *out, s32 order, const Vec3 *rot, s32 isRad, const Mtx33f *base);
extern Vec3 data_00672DA0;

static __forceinline void Vec3Scale(Vec3 &v, f32 s)
{
    f32 s_in_2 = s;
    v.x *= s_in_2;
    f32 s_in = s;
    v.y *= s_in;
    v.z *= s_in;
}

static __forceinline void Vec3Add(Vec3 &v, const Vec3 &a)
{
    v.x += a.x;
    v.y += a.y;
    v.z += a.z;
}

static __forceinline void Vec3Sub(Vec3 &d, const Vec3 &a, Vec3 b)
{
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
}

static __forceinline void Vec3Normalize(Vec3 &v)
{
    f32 inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
}

static __forceinline void Mtx34Set(Mtx34 &d, const Mtx33f &r, const Vec3 &t)
{
    d.m[0][0] = r.m[0][0];
    d.m[0][1] = r.m[0][1];
    d.m[0][2] = r.m[0][2];
    d.m[0][3] = t.x;
    d.m[1][0] = r.m[1][0];
    d.m[1][1] = r.m[1][1];
    d.m[1][2] = r.m[1][2];
    d.m[1][3] = t.y;
    d.m[2][0] = r.m[2][0];
    d.m[2][1] = r.m[2][1];
    d.m[2][2] = r.m[2][2];
    d.m[2][3] = t.z;
}

static __forceinline void Call1(Unk_sub_main_004CC584_Arg0 * a0, Vec3 * a1, Vec3 * const &a2, f32 a3) { sub_main_004EDF28(a0, a1, a2, a3); }
static __forceinline void Call2(Mtx33f * a0, const Vec3 * const &a1, const Vec3 * a2) { sub_main_003F0A18(a0, a1, a2); }
extern "C" bool sub_main_00484954(Unk_sub_main_00484954 *self, Mtx34 *out, const Vec3 *pos, const Vec3 *target,
                                  const Vec3 *up)
{
    Vec3 posSum = data_00672DA0;
    Vec3 rotSum = data_00672DA0;
    bool active = false;
    for (s32 i = 0; i < 5; i++) {
        Unk_sub_main_00484954_Slot &slot = self->m_slot00[i];
        if (slot.m_anim00 == 0) {
            continue;
        }
        if (slot.m_end08 > 0.0f && slot.m_end08 <= slot.m_frame14) {
            slot.Release();
        } else {
            f32 frame = slot.m_frame14;
            f32 len = sub_main_004CC584(slot.m_anim00);
            if (slot.m_frame14 >= len) {
                f32 len_in = len;
                frame -= len_in * (f32)(s32)(frame / len_in);
            }
            Vec3 animPos;
            Vec3 animRot;
            Call1(slot.m_anim00, &animPos, &animRot, frame);
            active = true;
            Vec3Scale(animPos, slot.m_weight04);
            Vec3Scale(animRot, slot.m_weight04);
            slot.m_frame14 += slot.m_step0C;
            Vec3Add(posSum, animPos);
            Vec3Add(rotSum, animRot);
        }
    }
    if (!active) {
        return false;
    }
    Mtx33f rot;
    __align(8) Vec3 dir;
    Vec3Sub(dir, *target, *pos);
    Vec3Normalize(dir);
    Mtx33f * arg1_0 = (Mtx33f *)((u32 *)&rot);
    const Vec3 * arg1_2 = (const Vec3 *)((void *)up);
    Call2(arg1_0, (const Vec3 *)((u32 *)&dir), arg1_2);
    Mtx34 view;
    Mtx34Set(view, rot, *pos);
    sub_main_003F0AA4(&rot, 0, &posSum, 1, &data_00672DEC);
    Mtx34 shake;
    Mtx34Set(shake, rot, rotSum);
    sub_00195BF8(out, &view, &shake);
    return true;
}
