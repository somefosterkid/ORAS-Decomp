//@flags: fpregNoai
//! 0x003F04B0 sub_main_003F04B0
//! 0x003F0400 sub_main_003F0400
//! 0x003EE7B4 sub_main_003EE7B4
//! 0x003EE1BC sub_main_003EE1BC
//! 0x003EE0F4 sub_main_003EE0F4
//! 0x003EA21C sub_main_003EA21C
//! 0x003EE0A8 sub_main_003EE0A8
// One game source file (armcc_rules.md I1/I4): the callers keep values across these calls, which needs the bodies
// here and one flag set. 0x004D95C0 0x003EB16C 0x003EE800 do not match yet: no marker, body kept for their callers.
#include "types.h"
#include "MathTypes.h"
#include "Unk_StepLerp.h"
#include "main/Unk_ApproachAngle.h"
#include <math.h>

extern f32 data_005A5730;   // PI
extern f32 data_005A5734;   // 2 PI
extern "C" f32 sub_main_003EE1BC(f32 param0, f32 param4, f32 dist, f32 time)
{
    f32 limit = param4;
    f32 full = fabsf(dist);
    f32 step = param0 * dist * time;
    f32 size = fabsf(step);
    if (size > full) {
        if (step >= 0.0f) step = full;
        else step = -full;
        size = full;
    }
    if (limit > 0.0f) {
        f32 most = limit * time;
        if (size > most) {
            if (!(step < 0.0f)) return most;
            return -most;
        }
    }
    return step;
}

// the sign of s put over a positive f (f's own sign bit is not cleared)
static inline f32 FOrSign(f32 f, f32 s)
{
    Unk_Scalar a, b, r;
    a.m_value = s;
    b.m_value = f;
    r.m_bits = a.m_bits;
    r.m_bits &= 0x80000000;
    r.m_bits |= b.m_bits;
    return r.m_value;
}

extern "C" f32 sub_main_003F04B0(f32 x)
{
    f32 pi = data_005A5730;
    f32 pi2 = data_005A5734;
    if (x >= -pi && x <= pi) return x;
    f32 half = FOrSign(pi, x);
    return x - pi2 * (f32)(s32)((x + half) / pi2);
}

extern "C" void sub_main_003F0400(f32 *pA, f32 *pB)
{
    f32 a = -*pA;
    f32 b = -data_005A5730;
    f32 sum = a + b;
    *pA = sub_main_003F04B0(sum);
    *pB = -*pB;
}

extern "C" void sub_main_004D95C0(const Unk_ApproachPoint *pPoint, Vec3 *pDiff, const Vec3 *pTarget, const Vec3 *pPos)
{
    if (pPoint->m_snap8 == 1) {
        pDiff->x = sub_main_003F04B0(pTarget->x - pPos->x);
        pDiff->y = sub_main_003F04B0(pTarget->y - pPos->y);
        pDiff->z = sub_main_003F04B0(pTarget->z - pPos->z);
    } else {
        f32 y = pTarget->y - pPos->y;
        f32 z = pTarget->z - pPos->z;
        pDiff->x = pTarget->x - pPos->x;
        pDiff->y = y;
        pDiff->z = z;
    }
}

extern "C" Vec3 *sub_main_003EB16C(Unk_ApproachPoint *pPoint, const Vec3 *pTarget, f32 time)
{
    Vec3 diff;
    sub_main_004D95C0(pPoint, &diff, pTarget, &pPoint->m_pos10);
    f32 distSq = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
    if (pPoint->m_radiusC * pPoint->m_radiusC < distSq) {
        f32 dist = sqrtf(distSq);
        f32 scale = sub_main_003EE1BC(pPoint->m_param0, pPoint->m_param4, dist, time) / dist;
f32 dx = diff.x * scale;
f32 dy = diff.y * scale;
f32 dz = diff.z * scale;
pPoint->m_pos10.x += dx;
Vec3 *pPos = &pPoint->m_pos10;
pPos->y += dy;
pPos->z += dz;
        if (pPoint->m_snap8 == 1) {
            pPoint->m_pos10.x = sub_main_003F04B0(pPoint->m_pos10.x);
            pPoint->m_pos10.y = sub_main_003F04B0(pPoint->m_pos10.y);
            pPoint->m_pos10.z = sub_main_003F04B0(pPoint->m_pos10.z);
        }
    }
    return &pPoint->m_pos10;
}

extern "C" const Vec3 *sub_main_003EE7B4(Unk_ApproachPointPair *pPair, const Vec3 *pTarget, f32 time)
{
    sub_main_003EB16C(&pPair->m_0, pTarget, time);
    sub_main_003EB16C(&pPair->m_1C, &pPair->m_0.m_pos10, time);
    return &pPair->m_1C.m_pos10;
}

// the way from one value to the other, the short way round when the pair wraps
static inline f32 WrappedDiff(const Unk_ApproachAngle *pAngle, f32 to, f32 from)
{
    f32 diff = to - from;
    if (pAngle->m_wrap8) diff = sub_main_003F04B0(diff);
    return diff;
}

extern "C" f32 sub_main_003EA21C(Unk_ApproachAngle *pAngle, f32 target, f32 time)
{
f32 diff = WrappedDiff(pAngle, target, pAngle->m_value10);
if (fabsf(diff) > pAngle->m_radiusC) {
f32 v = pAngle->m_value10 + sub_main_003EE1BC(pAngle->m_param0, pAngle->m_param4, diff, time);
pAngle->m_value10 = v;
if (pAngle->m_wrap8) pAngle->m_value10 = sub_main_003F04B0(v);
}
return pAngle->m_value10;
}

extern "C" f32 sub_main_003EE0A8(Unk_ApproachAnglePair *pPair, f32 target, f32 time)
{
    sub_main_003EA21C(&pPair->m_0, target, time);
    sub_main_003EA21C(&pPair->m_14, pPair->m_0.m_value10, time);
    return pPair->m_14.m_value10;
}

// moves the pair to a new target without a visible jump: both offsets to the old positions are kept
extern "C" const Vec3 *sub_main_003EE800(Unk_ApproachPointPair *pPair, const Vec3 *pTarget)
{
    Vec3 back;
    Vec3 diff;
    sub_main_004D95C0(&pPair->m_1C, &diff, pTarget, &pPair->m_1C.m_pos10);
    f32 x = -diff.x;
    f32 y = -diff.y;
    f32 z = -diff.z;
    back.x = x;
    back.y = y;
    back.z = z;
    Vec3 moved;
    sub_main_004D95C0(&pPair->m_0, &moved, &pPair->m_0.m_pos10, &back);
    pPair->m_0.m_pos10 = moved;
    pPair->m_1C.m_pos10 = *pTarget;
    return &pPair->m_1C.m_pos10;
}

extern "C" void sub_main_003EE0F4(Unk_ApproachAnglePair *pPair, f32 target)
{
    f32 diff = WrappedDiff(&pPair->m_14, target, pPair->m_14.m_value10);
    f32 back = -diff;
    pPair->m_0.m_value10 = WrappedDiff(&pPair->m_0, pPair->m_0.m_value10, back);
    pPair->m_14.m_value10 = target;
}
