//@flags: fpreg
//! 0x004CFE28 sub_main_004CFE28
#include "types.h"
#include "MathTypes.h"
#include <math.h>

extern "C" f32 data_005A4300[];
extern "C" void sub_main_004CF890(const Mtx34 *pMtx, Vec3 *pOut, const Vec3 *pPos);
extern "C" void sub_main_004CFB20(const Mtx34 *pMtx, Vec3 *pOut, const Vec3 *pPos);

// direction from the matrix origin to pPos (optionally reversed) as two sine/cosine pairs: in the x-z plane,
// then the y tilt against the full length; 0 when the y-z part is within epsilon
extern "C" s32 sub_main_004CFE28(const Mtx34 *pMtx, const Vec3 *pPos, f32 *pSin0, f32 *pCos0, f32 *pSin1, f32 *pCos1, s32 flip, s32 useB)
{
    f32 y;
    Vec3 v;
    if (!useB) {
        sub_main_004CF890(pMtx, &v, pPos);
    } else {
        sub_main_004CFB20(pMtx, &v, pPos);
    }
    if (flip) {
        y = v.y;
        f32 z = v.z;
        v.x = -((f32) (v.x));
        v.y = -y;
        v.z = -z;
    }
    f32 a = v.x;
    f32 c = v.y;
    f32 b = v.z;
    f32 thresh = data_005A4300[4];
    f32 ab = a * a + b * b;
    if (!(fabsf(ab) > thresh)) {
        return 0;
    }
    f32 lenAB = sqrtf(ab);
    f32 inv = 1.0f / lenAB;
    f32 abc = ab + c * c;
    f32 abc_in = abc;
    f32 inv2 = 1.0f / sqrtf(abc_in);
    *pSin0 = -(b * inv);
    *pCos0 = a * inv;
    *pSin1 = c * inv2;
    f32 lenAB_in1 = lenAB;
    *pCos1 = lenAB_in1 * inv2;
    return 1;
}
