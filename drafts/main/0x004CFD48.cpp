//@flags: fpreg
//! 0x004CFD48 sub_main_004CFD48
#include "types.h"
#include "MathTypes.h"
#include "gdata/main.h"
#include <math.h>

extern "C" void sub_main_004CF890(const Mtx34 *pMtx, Vec3 *pOut, const Vec3 *pPos);
extern "C" void sub_main_004CFB20(const Mtx34 *pMtx, Vec3 *pOut, const Vec3 *pPos);

// direction from the matrix origin to pPos (optionally reversed) as two sine/cosine pairs: in the x-z plane,
// then the y tilt against the full length; 0 when the y-z part is within epsilon
//! 0x004CFD48 sub_main_004CFD48
extern "C" s32 sub_main_004CFD48(const Mtx34 *pMtx, const Vec3 *pPos, f32 *pSin0, f32 *pCos0, f32 *pSin1, f32 *pCos1, s32 flip, s32 useB)
{
    f32 x;
  f32 * pSin1_l = pSin1;
  f32 * pCos1_l = pCos1;
    s32 useB_c6 = useB;
    Vec3 v;
    if (!useB_c6) {
        sub_main_004CF890(pMtx, &v, pPos);
    } else {
        sub_main_004CFB20(pMtx, &v, pPos);
    }
    if (flip) {
        x = v.x;
        f32 z = v.z;
        f32 y = v.y;
        v.x = -x;
        v.y = -y;
        v.z = -z;
    }
    f32 a = v.x;
    f32 b = v.z;
    f32 c = v.y;
    f32 a_t85 = a;
    f32 ab = a_t85 * a_t85 + b * b;
    extern const f32 data_005A4300[];
    if (!(fabsf(ab) > data_005A4300[4])) {
        return 0;
    }
    f32 lenAB = sqrtf(ab);
    f32 inv2 = 1.0f / sqrtf(ab + c * c);
    *pSin0 = a * (1.0f / lenAB);
    f32 pCos0_t99 = b * ( 1.0f / lenAB );
    *pCos0 = pCos0_t99;
    *pSin1_l = -(c * inv2);
    f32 pCos1_t28 = lenAB * inv2;
    *pCos1_l = pCos1_t28;
    return 1;
}
