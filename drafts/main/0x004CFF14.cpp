//@flags: fpreg
//! 0x004CFF14 sub_main_004CFF14
// fuzzy twin of 0x004CFC68 sub_main_004CFC68 (tools/g6/fuzzytwin.py, similarity 0.963)
// fuzzy twin of 0x004CFF14 sub_main_004CFF14 (tools/g6/fuzzytwin.py, similarity 0.963)
// fuzzy twin of 0x004CFD48 sub_main_004CFD48 (tools/g6/fuzzytwin.py, similarity 0.926)
#include "types.h"
extern const float data_005A4300[];
#include "MathTypes.h"
#include "gdata/main.h"
#include <math.h>

extern "C" void sub_main_004CF890(const Mtx34 *pMtx, Vec3 *pOut, const Vec3 *pPos);
extern "C" void sub_main_004CFB20(const Mtx34 *pMtx, Vec3 *pOut, const Vec3 *pPos);

// direction from the matrix origin to pPos (optionally reversed) as two sine/cosine pairs: in the x-z plane,
// then the y tilt against the full length; 0 when the y-z part is within epsilon
//! 0x004CFF14 sub_main_004CFF14
extern "C" s32 sub_main_004CFF14(const Mtx34 *pMtx, const Vec3 *pPos, f32 *pSin0, f32 *pCos0, f32 *pSin1, f32 *pCos1, s32 flip, s32 useB)
{
    Vec3 v;
    if (!useB) {
        sub_main_004CF890(pMtx, &v, pPos);
    } else {
        sub_main_004CFB20(pMtx, &v, pPos);
    }
    if (flip) {
        f32 x = v.x;
        f32 y = v.y;
        f32 z = v.z;
        v.x = -x;
        v.y = -y;
        v.z = -z;
    }
    
    f32 c = v.z;
    f32 a = v.y;
    f32 b = v.x;
    f32 b_t1 = b;
    f32 ab = b_t1 * b_t1 + a * a;
    if (!(fabsf(ab) > data_005A4300[4])) {
        return 0;
    }
    f32 lenAB = sqrtf(ab);
    f32 inv2 = 1.0f / sqrtf(ab + c * c);
    *pSin0 = a * (1.0f / lenAB);
    *pCos0 = b * (1.0f / lenAB);
    *pSin1 = -(c * inv2);
    f32 lenAB_t41 = lenAB;
    *pCos1 = lenAB_t41 * inv2;
    return 1;
}