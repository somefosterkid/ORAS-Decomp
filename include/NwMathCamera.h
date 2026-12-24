// nw::math camera matrix inlines (view and texture projection) as code.bin 0x0037BC64 carries them inlined.
#ifndef NWMATHCAMERA_H
#define NWMATHCAMERA_H
#include "NwMath.h"

extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);   // SinCosFIdx, out of line

namespace nw { namespace math {

// Two floats with the constructors of nw::math. The game negates the 0.5f it passes as translation at run time, twice
// (0x0037BC64: vneg.f32 s2, s16; vneg.f32 s3, s16): armcc folds a literal argument or an aggregate, not a member set
// by a constructor.
struct Vec2 {
    f32 x;
    f32 y;

    Vec2() {}
    Vec2(f32 fx, f32 fy) : x(fx), y(fy) {}
};

#define NW_MATH_RAD_TO_DEG(rad) ((rad) * (180.0f / NW_MATH_PI))

inline Vec3 *VEC3Cross(Vec3 *pOut, const Vec3 *p1, const Vec3 *p2)
{
    f32 x = p1->y * p2->z - p1->z * p2->y;
    f32 y = p1->z * p2->x - p1->x * p2->z;
    f32 z = p1->x * p2->y - p1->y * p2->x;
    pOut->x = x;
    pOut->y = y;
    pOut->z = z;
    return pOut;
}

inline f32 VEC3Dot(const Vec3 *p1, const Vec3 *p2) { return p1->x * p2->x + p1->y * p2->y + p1->z * p2->z; }

// rotation part only
inline Vec3 *VEC3TransformNormal(Vec3 *pOut, const Mtx34 *pM, const Vec3 *pV)
{
    f32 x = pM->m[0][0] * pV->x + pM->m[0][1] * pV->y + pM->m[0][2] * pV->z;
    f32 y = pM->m[1][0] * pV->x + pM->m[1][1] * pV->y + pM->m[1][2] * pV->z;
    f32 z = pM->m[2][0] * pV->x + pM->m[2][1] * pV->y + pM->m[2][2] * pV->z;
    pOut->x = x;
    pOut->y = y;
    pOut->z = z;
    return pOut;
}

// view matrix from a position, a target and a twist in degrees
inline Mtx34 *MTX34LookAt(Mtx34 *pOut, const Vec3 *pCamPos, f32 twistDeg, const Vec3 *pTarget)
{
    f32 dx = pCamPos->x - pTarget->x;
    f32 dy = pCamPos->y - pTarget->y;
    f32 dz = pCamPos->z - pTarget->z;
    if (dx == 0.0f && dz == 0.0f) {
        pOut->m[0][0] = 1.0f;
        pOut->m[0][1] = 0.0f;
        pOut->m[0][2] = 0.0f;
        pOut->m[0][3] = -pCamPos->x;
        pOut->m[1][0] = 0.0f;
        pOut->m[1][1] = 0.0f;
        pOut->m[2][0] = 0.0f;
        pOut->m[2][2] = 0.0f;
        if (dy <= 0.0f) {
            pOut->m[1][2] = 1.0f;
            pOut->m[1][3] = -pCamPos->z;
            pOut->m[2][1] = -1.0f;
            pOut->m[2][3] = pCamPos->y;
        } else {
            pOut->m[1][2] = -1.0f;
            pOut->m[1][3] = pCamPos->z;
            pOut->m[2][1] = 1.0f;
            pOut->m[2][3] = -pCamPos->y;
        }
    } else {
        Vec3 look;
        Vec3 right;
        Vec3 up;
        f32 sine;
        f32 cosine;
        const f32 fidx = NW_MATH_DEG_TO_FIDX(twistDeg);
        f32 lenXZ = FSqrt(dz * dz + dx * dx);
        f32 inv = 1.0f / FSqrt(dx * dx + dy * dy + dz * dz);
        look.x = dx * inv;
        look.y = dy * inv;
        look.z = dz * inv;
        f32 invXZ = 1.0f / lenXZ;
        right.x = dz * invXZ;
        right.y = 0.0f;
        right.z = -(dx * invXZ);
        VEC3Cross(&up, &look, &right);
        sub_main_00164584(&sine, &cosine, fidx);
        f32 m00 = sine * up.x + cosine * right.x;
        f32 m01 = sine * up.y;
        f32 m02 = sine * up.z + cosine * right.z;
        f32 m10 = cosine * up.x - sine * right.x;
        f32 m11 = cosine * up.y;
        f32 m12 = cosine * up.z - sine * right.z;
        pOut->m[0][0] = m00;
        pOut->m[0][1] = m01;
        pOut->m[0][2] = m02;
        pOut->m[1][0] = m10;
        pOut->m[1][1] = m11;
        pOut->m[1][2] = m12;
        pOut->m[2][0] = look.x;
        pOut->m[2][1] = look.y;
        pOut->m[2][2] = look.z;
        pOut->m[0][3] = -(pCamPos->x * m00 + pCamPos->y * m01 + pCamPos->z * m02);
        pOut->m[1][3] = -(pCamPos->x * m10 + pCamPos->y * m11 + pCamPos->z * m12);
        pOut->m[2][3] = -(pCamPos->x * look.x + pCamPos->y * look.y + pCamPos->z * look.z);
    }
    return pOut;
}

// view matrix from a position and angles in degrees: rotation about Z, then X, then Y
inline Mtx34 *MTX34CameraRotate(Mtx34 *pOut, const Vec3 *pCamPos, f32 rx, f32 ry, f32 rz)
{
    f32 sx, cx, sy, cy, sz, cz;
    SinCos3FIdx(&sx, &cx, &sy, &cy, &sz, &cz, NW_MATH_DEG_TO_FIDX(rx), NW_MATH_DEG_TO_FIDX(ry), NW_MATH_DEG_TO_FIDX(rz));
    f32 sxsy = sx * sy;
    f32 sxcy = sx * cy;
    f32 m00 = sxsy * sz + cy * cz;
    f32 m01 = cx * sz;
    f32 m02 = sxcy * sz - sy * cz;
    f32 m10 = sxsy * cz - cy * sz;
    f32 m11 = cx * cz;
    f32 m12 = sxcy * cz + sy * sz;
    f32 m20 = cx * sy;
    f32 m21 = -sx;
    f32 m22 = cx * cy;
    pOut->m[0][0] = m00;
    pOut->m[0][1] = m01;
    pOut->m[0][2] = m02;
    pOut->m[1][0] = m10;
    pOut->m[1][1] = m11;
    pOut->m[1][2] = m12;
    pOut->m[2][0] = m20;
    pOut->m[2][1] = m21;
    pOut->m[2][2] = m22;
    pOut->m[0][3] = -(pCamPos->x * m00 + pCamPos->y * m01 + pCamPos->z * m02);
    pOut->m[1][3] = -(pCamPos->x * m10 + pCamPos->y * m11 + pCamPos->z * m12);
    pOut->m[2][3] = -(pCamPos->x * m20 + pCamPos->y * m21 + pCamPos->z * m22);
    return pOut;
}

inline Mtx34 *MTX34TextureProjectionPerspective(Mtx34 *pOut, f32 fovy, f32 aspect, const Vec2 &scale,
                                                const Vec2 &translate)
{
    f32 sine, cosine;
    sub_main_00164584(&sine, &cosine, NW_MATH_RAD_TO_FIDX(fovy * 0.5f));
    f32 cot = 1.0f / (sine / cosine);
    pOut->m[0][0] = cot / aspect * scale.x;
    pOut->m[0][1] = 0.0f;
    pOut->m[0][2] = -translate.x;
    pOut->m[0][3] = 0.0f;
    pOut->m[1][0] = 0.0f;
    pOut->m[1][1] = cot * scale.y;
    pOut->m[1][2] = -translate.y;
    pOut->m[1][3] = 0.0f;
    pOut->m[2][0] = 0.0f;
    pOut->m[2][1] = 0.0f;
    pOut->m[2][2] = -1.0f;
    pOut->m[2][3] = 0.0f;
    return pOut;
}

inline Mtx34 *MTX34TextureProjectionFrustum(Mtx34 *pOut, f32 l, f32 r, f32 b, f32 t, f32 n, const Vec2 &scale,
                                            const Vec2 &translate)
{
    f32 invW = 1.0f / (r - l);
    f32 invH = 1.0f / (t - b);
    f32 n2 = 2.0f * n;
    pOut->m[0][0] = n2 * invW * scale.x;
    pOut->m[0][1] = 0.0f;
    pOut->m[0][2] = (r + l) * invW * scale.x - translate.x;
    pOut->m[0][3] = 0.0f;
    pOut->m[1][0] = 0.0f;
    pOut->m[1][1] = n2 * invH * scale.y;
    pOut->m[1][2] = (t + b) * invH * scale.y - translate.y;
    pOut->m[1][3] = 0.0f;
    pOut->m[2][0] = 0.0f;
    pOut->m[2][1] = 0.0f;
    pOut->m[2][2] = -1.0f;
    pOut->m[2][3] = 0.0f;
    return pOut;
}

inline Mtx34 *MTX34TextureProjectionOrtho(Mtx34 *pOut, f32 l, f32 r, f32 b, f32 t, const Vec2 &scale,
                                          const Vec2 &translate)
{
    f32 invH = 1.0f / (t - b);
    f32 invW = 1.0f / (r - l);
    pOut->m[0][0] = 2.0f * invW * scale.x;
    pOut->m[0][1] = 0.0f;
    pOut->m[0][2] = 0.0f;
    pOut->m[0][3] = translate.x + scale.x * (-(r + l) * invW);
    pOut->m[1][0] = 0.0f;
    pOut->m[1][1] = 2.0f * invH * scale.y;
    pOut->m[1][2] = 0.0f;
    pOut->m[1][3] = translate.y + scale.y * (-(t + b) * invH);
    pOut->m[2][0] = 0.0f;
    pOut->m[2][1] = 0.0f;
    pOut->m[2][2] = 0.0f;
    pOut->m[2][3] = 1.0f;
    return pOut;
}

} }  // namespace nw::math
#endif
