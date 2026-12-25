//@flags: fpreg
//! 0x00483B4C sub_main_00483B4C
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "main/Unk_Cam_00484114.h"

extern "C" u32 sub_main_003F0440(Vec3 *out, f32 *length, const Vec3 *in);
extern "C" void sub_main_003F08F8(f32 *yaw, f32 *pitch, const Vec3 *dir);
extern "C" f32 sub_main_003F06F0(const Vec3 *dir);
extern "C" f32 sub_main_003F04B0(f32 angle);
extern "C" void sub_main_003F0848(Vec3 *out, f32 yaw, f32 pitch);

static __forceinline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static __forceinline Vec3 Difference(const Vec3 &a, const Vec3 &b) {
    return MakeVec3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline Vec3 Scaled(const Vec3 &a, f32 k) {
    Vec3 r = a;
    r.x *= k;
    r.y *= k;
    r.z *= k;
    return r;
}
static __forceinline Unk_SeqVec3 Negated(const Vec3 &a) {
    return Unk_SeqVec3(-a.x, -a.y, -a.z);
}
static __forceinline f32 Max(f32 a, f32 b) {
    f32 r = a;
    if (r < b) {
        r = b;
    }
    return r;
}
static __forceinline f32 Clamp(f32 v, f32 lo, const f32 &hi) {
    return hi < v ? hi : Max(v, lo);
}

// Turns the pose's camera round its target towards the direction dir (at least 7, at most 70 degrees away from it);
// 0 when the camera is further away from it than limit.
extern "C" s32 sub_main_00483B4C(Unk_Cam_00484114 *cam, Unk_Pose_00484114 *pose, const Vec3 *dir, f32 limit) {
    Vec3 back;
    Vec3 look;
    f32 maxTurn;
    look = Unk_SeqVec3Sub(pose->m_10, pose->m_4);
    f32 length;
    if (sub_main_003F0440(&look, &length, &look) == 0) {
        return 1;
    }
    f32 minTurn = 0.12217305f;
    maxTurn = 1.2217305f;
    f32 yaw, pitch;
    sub_main_003F08F8(&yaw, &pitch, &look);
    back = Negated(*dir);
    f32 backYaw = sub_main_003F06F0(&back);
    f32 diff = sub_main_003F04B0(yaw - backYaw);
    f32 turn = fabsf(diff);
    if (turn <= limit) {
        Vec3 way;
        f32 zero = 0.0f;
        if (!(turn < 0.017453292f)) {
            turn = Clamp(turn, minTurn, maxTurn);
            if (diff < zero) {
                turn = -turn;
            }
        } else {
            turn = minTurn;
        }
        sub_main_003F0848(&way, sub_main_003F04B0(backYaw + turn), pitch);
        pose->m_4 = Difference(pose->m_10, Scaled(way, length));
        return 1;
    }
    return 0;
}
