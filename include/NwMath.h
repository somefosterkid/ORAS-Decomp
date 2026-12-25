#ifndef NWMATH_H
#define NWMATH_H
// g6t971: NintendoWare (nw::math) header inlines that the game's modules carry inlined (the code.bin copies are
// not called): SinCosFIdx (the 256-row sample table with linear interpolation), the FIdx/degree angle units and the
// Mtx44 rotation/transform helpers built on it. Census of game rows by shape: tools/g6/nwmathcensus.py.
// Caveat (g6t971): with literal-constant angles the game keeps vcvt.u32 of the constant and the table loads (only
// abs/loop/sign folded); through these inlines armcc folds the whole lookup, so constant-angle rows (DllTitle
// 0x0001317C, 0x0035CDD4) stay closer as m2c's spelled-out form. Shapes are taken from the game's code (DllField 0x00090E80:
// vabs; while >= 65536 subtract; vcvt.u32 + uxth; and #0xff; add tbl, idx, lsl #4; two vmla; vneg by fidx < 0).
// The table is the executable's data, declared here and never copied (its bytes come from the user's dump).
#include "types.h"
#include "MathTypes.h"
#include <math.h>
#include <string.h>
#include "proto/sub_00196048.h"

// a row whose game code carries these expanded in a large body defines it __forceinline before the include
#ifndef NW_MATH_INLINE
#define NW_MATH_INLINE inline
#endif

namespace nw {
namespace math {

// a sine and a cosine
struct SinCosPair {
    f32 sin;
    f32 cos;
};

// one row of the sine/cosine sample table: the values at the row's angle and the deltas to the next row
struct SinCosSample {
    SinCosPair val;
    SinCosPair delta;
};

}  // namespace math
}  // namespace nw

// code.bin's 256-row sample table (main v1.4 address 0x005A2B48 = Rev 2 0x005A2A60, the
// address config/g6/sdk_names.tsv quotes; no exported name, so the data_<main> placeholder)
extern const nw::math::SinCosSample data_005A2B48[256];

namespace nw {
namespace math {

// angle units: 256 FIdx per full turn
#define NW_MATH_PI 3.1415927f
#define NW_MATH_DEG_TO_FIDX(deg) ((deg) * (256.0f / 360.0f))
#define NW_MATH_DEG_TO_RAD(deg) ((deg) * NW_MATH_PI * (1.0f / 180.0f))
#define NW_MATH_RAD_TO_FIDX(rad) ((rad) * (128.0f / NW_MATH_PI))

inline f32 FAbs(f32 x) { return fabsf(x); }
inline u16 F32ToU16(f32 x) { return static_cast<u16>(static_cast<u32>(x)); }
inline f32 U16ToF32(u16 x) { return static_cast<f32>(static_cast<u32>(x)); }

// sine and cosine of an FIdx angle from the sample table
inline void SinCosFIdx(f32 *pSin, f32 *pCos, f32 fidx)
{
    f32 abs_fidx = FAbs(fidx);
    while (abs_fidx >= 65536.0f) {
        abs_fidx -= 65536.0f;
    }
    u16 idx = F32ToU16(abs_fidx);
    f32 r = abs_fidx - U16ToF32(idx);
    const SinCosSample &s = data_005A2B48[idx & 0xff];
    *pSin = s.val.sin + r * s.delta.sin;
    *pCos = s.val.cos + r * s.delta.cos;
    if (fidx < 0.0f) {
        *pSin = -*pSin;
    }
}

// sine and cosine of three FIdx angles at once, stage by stage (signs and abs, wrap, index, lerp, sign): the game's
// RotXYZ code runs the three lookups interleaved this way (0x00482594: three vcmpe/vabs, then three wrap loops,
// then three vcvt.u32), not as three SinCosFIdx in a row
NW_MATH_INLINE void SinCos3FIdx(f32 *pSinX, f32 *pCosX, f32 *pSinY, f32 *pCosY, f32 *pSinZ, f32 *pCosZ, f32 fx, f32 fy, f32 fz)
{
    bool negx = fx < 0.0f;
    f32 ax = FAbs(fx);
    bool negy = fy < 0.0f;
    f32 ay = FAbs(fy);
    bool negz = fz < 0.0f;
    f32 az = FAbs(fz);
    while (ax >= 65536.0f) {
        ax -= 65536.0f;
    }
    while (ay >= 65536.0f) {
        ay -= 65536.0f;
    }
    while (az >= 65536.0f) {
        az -= 65536.0f;
    }
    u16 ix = F32ToU16(ax);
    u16 iy = F32ToU16(ay);
    u16 iz = F32ToU16(az);
    f32 rx = ax - U16ToF32(ix);
    f32 ry = ay - U16ToF32(iy);
    f32 rz = az - U16ToF32(iz);
    const SinCosSample &sx = data_005A2B48[ix & 0xff];
    const SinCosSample &sy = data_005A2B48[iy & 0xff];
    const SinCosSample &sz = data_005A2B48[iz & 0xff];
    *pSinX = sx.val.sin + rx * sx.delta.sin;
    *pCosX = sx.val.cos + rx * sx.delta.cos;
    *pSinY = sy.val.sin + ry * sy.delta.sin;
    *pCosY = sy.val.cos + ry * sy.delta.cos;
    *pSinZ = sz.val.sin + rz * sz.delta.sin;
    *pCosZ = sz.val.cos + rz * sz.delta.cos;
    if (negx) {
        *pSinX = -*pSinX;
    }
    if (negy) {
        *pSinY = -*pSinY;
    }
    if (negz) {
        *pSinZ = -*pSinZ;
    }
}

// pOut = rotation by fx about X, then fy about Y, then fz about Z (FIdx angles); the 4th row is 0 0 0 1
inline Mtx44 *MTX44RotXYZFIdx(Mtx44 *pOut, f32 fx, f32 fy, f32 fz)
{
    f32 sinx, cosx, siny, cosy, sinz, cosz;
    SinCos3FIdx(&sinx, &cosx, &siny, &cosy, &sinz, &cosz, fx, fy, fz);
    pOut->m[2][0] = -siny;
    pOut->m[0][0] = cosz * cosy;
    pOut->m[1][0] = sinz * cosy;
    pOut->m[2][1] = cosy * sinx;
    pOut->m[2][2] = cosy * cosx;
    {
        f32 f1 = cosx * sinz;
        f32 f2 = sinx * cosz;
        pOut->m[0][1] = f2 * siny - f1;
        pOut->m[1][2] = f1 * siny - f2;
    }
    {
        f32 f1 = sinx * sinz;
        f32 f2 = cosx * cosz;
        pOut->m[0][2] = f2 * siny + f1;
        pOut->m[1][1] = f1 * siny + f2;
    }
    pOut->m[0][3] = 0.0f;
    pOut->m[1][3] = 0.0f;
    pOut->m[2][3] = 0.0f;
    pOut->m[3][0] = 0.0f;
    pOut->m[3][1] = 0.0f;
    pOut->m[3][2] = 0.0f;
    pOut->m[3][3] = 1.0f;
    return pOut;
}

// the same with radian angles
inline Mtx44 *MTX44RotXYZRad(Mtx44 *pOut, f32 x, f32 y, f32 z)
{
    return MTX44RotXYZFIdx(pOut, NW_MATH_RAD_TO_FIDX(x), NW_MATH_RAD_TO_FIDX(y), NW_MATH_RAD_TO_FIDX(z));
}

// pOut = rotation by fx about X, then fy about Y, then fz about Z (FIdx angles), no translation
NW_MATH_INLINE Mtx34 *MTX34RotXYZFIdx(Mtx34 *pOut, f32 fx, f32 fy, f32 fz)
{
    f32 sinx, cosx, siny, cosy, sinz, cosz;
    SinCos3FIdx(&sinx, &cosx, &siny, &cosy, &sinz, &cosz, fx, fy, fz);
    pOut->m[2][0] = -siny;
    pOut->m[0][0] = cosz * cosy;
    pOut->m[1][0] = sinz * cosy;
    pOut->m[2][1] = cosy * sinx;
    pOut->m[2][2] = cosy * cosx;
    {
        f32 f1 = cosx * sinz;
        f32 f2 = sinx * cosz;
        pOut->m[0][1] = f2 * siny - f1;
        pOut->m[1][2] = f1 * siny - f2;
    }
    {
        f32 f1 = sinx * sinz;
        f32 f2 = cosx * cosz;
        pOut->m[0][2] = f2 * siny + f1;
        pOut->m[1][1] = f1 * siny + f2;
    }
    pOut->m[0][3] = 0.0f;
    pOut->m[1][3] = 0.0f;
    pOut->m[2][3] = 0.0f;
    return pOut;
}

// the same with radian angles
NW_MATH_INLINE Mtx34 *MTX34RotXYZRad(Mtx34 *pOut, f32 x, f32 y, f32 z)
{
    return MTX34RotXYZFIdx(pOut, NW_MATH_RAD_TO_FIDX(x), NW_MATH_RAD_TO_FIDX(y), NW_MATH_RAD_TO_FIDX(z));
}

// sine and cosine of three FIdx angles as SinCos3FIdx, with the three delta pairs copied out before the interpolation
// (DllField 0x00085FFC, 0x00083BD4: each delta pair is one vldmia)
NW_MATH_INLINE void SinCos3FIdxPair(f32 *pSinX, f32 *pCosX, f32 *pSinY, f32 *pCosY, f32 *pSinZ, f32 *pCosZ, f32 fx, f32 fy, f32 fz)
{
    bool negx;
    if (fx < 0.0f) {
        negx = true;
    } else {
        negx = false;
    }
    f32 ax = FAbs(fx);
    bool negy;
    if (fy < 0.0f) {
        negy = true;
    } else {
        negy = false;
    }
    f32 ay = FAbs(fy);
    bool negz;
    if (fz < 0.0f) {
        negz = true;
    } else {
        negz = false;
    }
    f32 az = FAbs(fz);
    while (ax >= 65536.0f) {
        ax -= 65536.0f;
    }
    while (ay >= 65536.0f) {
        ay -= 65536.0f;
    }
    while (az >= 65536.0f) {
        az -= 65536.0f;
    }
    u16 ix = F32ToU16(ax);
    u16 iy = F32ToU16(ay);
    u16 iz = F32ToU16(az);
    f32 rx = ax - U16ToF32(ix);
    f32 ry = ay - U16ToF32(iy);
    f32 rz = az - U16ToF32(iz);
    const SinCosSample &sx = data_005A2B48[ix & 0xff];
    const SinCosSample &sy = data_005A2B48[iy & 0xff];
    const SinCosSample &sz = data_005A2B48[iz & 0xff];
    SinCosPair dx = sx.delta;
    SinCosPair dy = sy.delta;
    SinCosPair dz = sz.delta;
    *pSinX = sx.val.sin + rx * dx.sin;
    *pCosX = sx.val.cos + rx * dx.cos;
    *pSinY = sy.val.sin + ry * dy.sin;
    *pCosY = sy.val.cos + ry * dy.cos;
    *pSinZ = sz.val.sin + rz * dz.sin;
    *pCosZ = sz.val.cos + rz * dz.cos;
    if (negx) {
        *pSinX = -*pSinX;
    }
    if (negy) {
        *pSinY = -*pSinY;
    }
    if (negz) {
        *pSinZ = -*pSinZ;
    }
}

// pOut = rotation by fx about X, then fy about Y, then fz about Z (FIdx angles); clearTrans: also zero the
// translation column. The parameter is DllField 0x00083BD4's (the out-of-line copy: beq over the three stores); the zeros are
// integer words there and in the inlined copies (mov r, #0; str), never the 0.0f the sign tests hold in a register
NW_MATH_INLINE Mtx34 *MTX34RotXYZFIdx(Mtx34 *pOut, bool clearTrans, f32 fx, f32 fy, f32 fz)
{
    f32 sinx, cosx, siny, cosy, sinz, cosz;
    SinCos3FIdxPair(&sinx, &cosx, &siny, &cosy, &sinz, &cosz, fx, fy, fz);
    pOut->m[2][0] = -siny;
    pOut->m[0][0] = cosz * cosy;
    pOut->m[1][0] = sinz * cosy;
    pOut->m[2][1] = cosy * sinx;
    pOut->m[2][2] = cosy * cosx;
    {
        f32 f1 = cosx * sinz;
        f32 f2 = sinx * cosz;
        pOut->m[0][1] = f2 * siny - f1;
        pOut->m[1][2] = f1 * siny - f2;
    }
    {
        f32 f1 = sinx * sinz;
        f32 f2 = cosx * cosz;
        pOut->m[0][2] = f2 * siny + f1;
        pOut->m[1][1] = f1 * siny + f2;
    }
    if (clearTrans) {
        memset(&pOut->m[0][3], 0, sizeof(f32));
        memset(&pOut->m[1][3], 0, sizeof(f32));
        memset(&pOut->m[2][3], 0, sizeof(f32));
    }
    return pOut;
}

// the same with radian angles, translation column zeroed
NW_MATH_INLINE Mtx34 *MTX34RotXYZRadNoTrans(Mtx34 *pOut, f32 x, f32 y, f32 z)
{
    return MTX34RotXYZFIdx(pOut, true, NW_MATH_RAD_TO_FIDX(x), NW_MATH_RAD_TO_FIDX(y), NW_MATH_RAD_TO_FIDX(z));
}

// the same lookup with both pairs of a sample copied out and every stage done for the three angles in turn (DllField 0x00083BD4:
// all vmla before the first vnegne, the delta pairs in s9-s14; also code.bin 0x004C30C0)
NW_MATH_INLINE void SinCos3FIdxCopy(f32 *pSinX, f32 *pCosX, f32 *pSinY, f32 *pCosY, f32 *pSinZ, f32 *pCosZ, f32 fx, f32 fy, f32 fz)
{
    bool negx;
    if (fx < 0.0f) {
        negx = true;
    } else {
        negx = false;
    }
    f32 ax = FAbs(fx);
    bool negy;
    if (fy < 0.0f) {
        negy = true;
    } else {
        negy = false;
    }
    f32 ay = FAbs(fy);
    bool negz;
    if (fz < 0.0f) {
        negz = true;
    } else {
        negz = false;
    }
    f32 az = FAbs(fz);
    while (ax >= 65536.0f) {
        ax -= 65536.0f;
    }
    while (ay >= 65536.0f) {
        ay -= 65536.0f;
    }
    while (az >= 65536.0f) {
        az -= 65536.0f;
    }
    u16 ix = F32ToU16(ax);
    u16 iy = F32ToU16(ay);
    u16 iz = F32ToU16(az);
    f32 bx = U16ToF32(ix);
    f32 by = U16ToF32(iy);
    f32 bz = U16ToF32(iz);
    const SinCosSample &sx = data_005A2B48[ix & 0xff];
    const SinCosSample &sy = data_005A2B48[iy & 0xff];
    const SinCosSample &sz = data_005A2B48[iz & 0xff];
    f32 rx = ax - bx;
    f32 ry = ay - by;
    f32 rz = az - bz;
    SinCosPair vx = sx.val;
    SinCosPair vy = sy.val;
    SinCosPair vz = sz.val;
    SinCosPair dx = sx.delta;
    SinCosPair dy = sy.delta;
    SinCosPair dz = sz.delta;
    f32 sinx = vx.sin + rx * dx.sin;
    f32 cosx = vx.cos + rx * dx.cos;
    f32 siny = vy.sin + ry * dy.sin;
    f32 cosy = vy.cos + ry * dy.cos;
    f32 sinz = vz.sin + rz * dz.sin;
    f32 cosz = vz.cos + rz * dz.cos;
    *pSinX = negx ? -sinx : sinx;
    *pCosX = cosx;
    *pSinY = negy ? -siny : siny;
    *pCosY = cosy;
    *pSinZ = negz ? -sinz : sinz;
    *pCosZ = cosz;
}

// the rotation on that lookup; clearTrans as above
NW_MATH_INLINE Mtx34 *MTX34RotXYZFIdxCopy(Mtx34 *pOut, bool clearTrans, f32 fx, f32 fy, f32 fz)
{
    f32 sinx, cosx, siny, cosy, sinz, cosz;
    SinCos3FIdxCopy(&sinx, &cosx, &siny, &cosy, &sinz, &cosz, fx, fy, fz);
    f32 f1 = cosx * sinz;
    f32 f2 = sinx * cosz;
    f32 f3 = sinx * sinz;
    f32 f4 = cosx * cosz;
    pOut->m[0][0] = cosz * cosy;
    pOut->m[1][0] = sinz * cosy;
    pOut->m[2][0] = -siny;
    pOut->m[2][1] = sinx * cosy;
    pOut->m[2][2] = cosx * cosy;
    pOut->m[0][1] = f2 * siny - f1;
    pOut->m[1][2] = f1 * siny - f2;
    pOut->m[0][2] = f4 * siny + f3;
    pOut->m[1][1] = f3 * siny + f4;
    if (clearTrans) {
        memset(&pOut->m[0][3], 0, sizeof(f32));
        memset(&pOut->m[1][3], 0, sizeof(f32));
        memset(&pOut->m[2][3], 0, sizeof(f32));
    }
    return pOut;
}

// the same with radian angles, translation column zeroed
NW_MATH_INLINE Mtx34 *MTX34RotXYZRadNoTransCopy(Mtx34 *pOut, f32 x, f32 y, f32 z)
{
    return MTX34RotXYZFIdxCopy(pOut, true, NW_MATH_RAD_TO_FIDX(x), NW_MATH_RAD_TO_FIDX(y), NW_MATH_RAD_TO_FIDX(z));
}

// pOut = pM * (pV, 1), divided by the resulting w
inline Vec3 *VEC3Transform(Vec3 *pOut, const Mtx44 *pM, const Vec3 *pV)
{
    f32 x = pV->x;
    f32 y = pV->y;
    f32 z = pV->z;
    f32 w = pM->m[3][0] * x + pM->m[3][1] * y + pM->m[3][2] * z + pM->m[3][3];
    f32 inv = 1.0f / w;
    f32 ox = (pM->m[0][0] * x + pM->m[0][1] * y + pM->m[0][2] * z + pM->m[0][3]) * inv;
    f32 oy = (pM->m[1][0] * x + pM->m[1][1] * y + pM->m[1][2] * z + pM->m[1][3]) * inv;
    f32 oz = (pM->m[2][0] * x + pM->m[2][1] * y + pM->m[2][2] * z + pM->m[2][3]) * inv;
    pOut->x = ox;
    pOut->y = oy;
    pOut->z = oz;
    return pOut;
}

// g6t975: length / normalize inlines (tools/g6/nwmathcensus.py vdiv1 rows). Game shape: squares summed x*x first
// (vmul then vmla y, vmla z), a bare vsqrt (sqrtf is the VFP instruction under our flags), ONE vdiv 1.0f / len, then
// one vmul per component; no epsilon test. The safe form tests the squared length == 0.0f before the root and
// stores the fallback vector instead.
inline f32 FSqrt(f32 x) { return sqrtf(x); }

inline f32 VEC2SquareLen(const nw::lyt::Vec2 *p) { return p->x * p->x + p->y * p->y; }
inline f32 VEC2Len(const nw::lyt::Vec2 *p) { return FSqrt(VEC2SquareLen(p)); }
inline nw::lyt::Vec2 *VEC2Normalize(nw::lyt::Vec2 *pOut, const nw::lyt::Vec2 *p)
{
    f32 x = p->x;
    f32 y = p->y;
    f32 inv = 1.0f / FSqrt(x * x + y * y);
    pOut->x = x * inv;
    pOut->y = y * inv;
    return pOut;
}

inline f32 VEC3SquareLen(const Vec3 *p) { return p->x * p->x + p->y * p->y + p->z * p->z; }
inline f32 VEC3Len(const Vec3 *p) { return FSqrt(VEC3SquareLen(p)); }
// the components are read once before any store (the matched out-of-line bool normalize sub_main_0031F22C has
// the same shape) (in place through a pointer the game does not reload them:
// 0x004B5324 vldr x; vldmia {y, z}; ...; vstmia r0!, {x}; vstmia r0, {y, z})
inline Vec3 *VEC3Normalize(Vec3 *pOut, const Vec3 *p)
{
    f32 x = p->x;
    f32 y = p->y;
    f32 z = p->z;
    f32 inv = 1.0f / FSqrt(x * x + y * y + z * z);
    pOut->x = x * inv;
    pOut->y = y * inv;
    pOut->z = z * inv;
    return pOut;
}
// squared length 0 -> pOut = alt (no root, no divide)
inline Vec3 *VEC3SafeNormalize(Vec3 *pOut, const Vec3 *p, const Vec3 &alt)
{
    f32 x = p->x;
    f32 y = p->y;
    f32 z = p->z;
    f32 mag = x * x + y * y + z * z;
    if (mag == 0.0f) {
        *pOut = alt;
        return pOut;
    }
    f32 inv = 1.0f / FSqrt(mag);
    pOut->x = x * inv;
    pOut->y = y * inv;
    pOut->z = z * inv;
    return pOut;
}
inline f32 VEC3SquareDist(const Vec3 *a, const Vec3 *b)
{
    f32 dx = a->x - b->x;
    f32 dy = a->y - b->y;
    f32 dz = a->z - b->z;
    return dx * dx + dy * dy + dz * dz;
}
inline f32 VEC3Dist(const Vec3 *a, const Vec3 *b) { return FSqrt(VEC3SquareDist(a, b)); }

// four-term normalize (quaternion / plane); field reads, not locals: 0x003AAA3C 72 aligned vs 75 locals-first
inline f32 VEC4SquareLen(const Vec4 *p) { return p->x * p->x + p->y * p->y + p->z * p->z + p->w * p->w; }
inline Vec4 *VEC4Normalize(Vec4 *pOut, const Vec4 *p)
{
    f32 inv = 1.0f / FSqrt(VEC4SquareLen(p));
    pOut->x = p->x * inv;
    pOut->y = p->y * inv;
    pOut->z = p->z * inv;
    pOut->w = p->w * inv;
    return pOut;
}

// component-wise difference, sum and scale: the three values are computed before the first store
inline Vec3 *VEC3Sub(Vec3 *pOut, const Vec3 *a, const Vec3 *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    pOut->x = x;
    pOut->y = y;
    pOut->z = z;
    return pOut;
}
inline Vec3 *VEC3Add(Vec3 *pOut, const Vec3 *a, const Vec3 *b)
{
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    pOut->x = x;
    pOut->y = y;
    pOut->z = z;
    return pOut;
}
inline Vec3 *VEC3Scale(Vec3 *pOut, const Vec3 *p, f32 scale)
{
    f32 x = p->x * scale;
    f32 y = p->y * scale;
    f32 z = p->z * scale;
    pOut->x = x;
    pOut->y = y;
    pOut->z = z;
    return pOut;
}
inline void VEC3Set(Vec3 *pOut, f32 x, f32 y, f32 z)
{
    pOut->x = x;
    pOut->y = y;
    pOut->z = z;
}

// transpose of the 3x3, in place (swaps of the three pairs)
inline void MTX33TransposeSelf(Mtx33f *p)
{
    f32 a10 = p->m[1][0];
    f32 a02 = p->m[0][2];
    f32 a12 = p->m[1][2];
    f32 a01 = p->m[0][1];
    f32 a20 = p->m[2][0];
    f32 a21 = p->m[2][1];
    p->m[0][1] = a10;
    p->m[0][2] = a20;
    p->m[1][2] = a21;
    p->m[1][0] = a01;
    p->m[2][0] = a02;
    p->m[2][1] = a12;
}

// inverse of a rigid 3x4 matrix: the transposed rotation and -(transposed rotation * translation); out may be m
inline Mtx34 *MTX34InverseRigid(Mtx34 *pOut, const Mtx34 *m)
{
    Mtx33f r;
    sub_00196048(&r, m);
    MTX33TransposeSelf(&r);
    // built in place by the out-of-line constructor (0x0048F660: one vstmia, then every matrix word is read again)
    Vec3Init t(-r.m[0][0] * m->m[0][3] - r.m[0][1] * m->m[1][3] - r.m[0][2] * m->m[2][3],
               -r.m[1][0] * m->m[0][3] - r.m[1][1] * m->m[1][3] - r.m[1][2] * m->m[2][3],
               -r.m[2][0] * m->m[0][3] - r.m[2][1] * m->m[1][3] - r.m[2][2] * m->m[2][3]);
    pOut->m[0][0] = r.m[0][0];
    pOut->m[0][1] = r.m[0][1];
    pOut->m[0][2] = r.m[0][2];
    pOut->m[0][3] = t.x;
    pOut->m[1][0] = r.m[1][0];
    pOut->m[1][1] = r.m[1][1];
    pOut->m[1][2] = r.m[1][2];
    pOut->m[1][3] = t.y;
    pOut->m[2][0] = r.m[2][0];
    pOut->m[2][1] = r.m[2][1];
    pOut->m[2][2] = r.m[2][2];
    pOut->m[2][3] = t.z;
    return pOut;
}

// view matrix of a camera at *pos looking at *target with the up vector *up
inline Mtx34 *MTX34LookAt(Mtx34 *pOut, const Vec3 *pos, const Vec3 *up, const Vec3 *target)
{
    Vec3 look;
    look.x = pos->x - target->x;
    look.y = pos->y - target->y;
    look.z = pos->z - target->z;
    VEC3Normalize(&look, &look);
    Vec3 right;
    right.x = up->y * look.z - up->z * look.y;
    right.y = up->z * look.x - up->x * look.z;
    right.z = up->x * look.y - up->y * look.x;
    VEC3Normalize(&right, &right);
    Vec3 newUp;
    newUp.x = look.y * right.z - look.z * right.y;
    newUp.y = look.z * right.x - look.x * right.z;
    newUp.z = look.x * right.y - look.y * right.x;
    pOut->m[0][0] = right.x;
    pOut->m[0][1] = right.y;
    pOut->m[0][2] = right.z;
    pOut->m[0][3] = -(pos->x * right.x + pos->y * right.y + pos->z * right.z);
    pOut->m[1][0] = newUp.x;
    pOut->m[1][1] = newUp.y;
    pOut->m[1][2] = newUp.z;
    pOut->m[1][3] = -(pos->x * newUp.x + pos->y * newUp.y + pos->z * newUp.z);
    pOut->m[2][0] = look.x;
    pOut->m[2][1] = look.y;
    pOut->m[2][2] = look.z;
    pOut->m[2][3] = -(pos->x * look.x + pos->y * look.y + pos->z * look.z);
    return pOut;
}

}  // namespace math
}  // namespace nw

#endif
