//@flags: fpreg
//! 0x004CFB78 sub_main_004CFB78
#include "types.h"
extern f32 data_005A4300[];
#include "MathTypes.h"
#include "gdata/main.h"
#include <math.h>

extern "C" void sub_main_004CF890(const Mtx34 *pMtx, Vec3 *pOut, const Vec3 *pPos);
extern "C" void sub_main_004CFB20(const Mtx34 *pMtx, Vec3 *pOut, const Vec3 *pPos);

// direction from the matrix origin to pPos (optionally reversed) as two sine/cosine pairs: about x in the y-z plane,
// then the x tilt against the full length; 0 when the y-z part is within epsilon
//! 0x004CFB78 sub_main_004CFB78
extern "C" s32 sub_main_004CFB78(const Mtx34 *pMtx, const Vec3 *pPos, f32 *pSin0, f32 *pCos0, f32 *pSin1, f32 *pCos1, s32 flip, s32 useB)
{
    pSin1 = pSin1;
    f32 *pSin1_c = pSin1;
    Vec3 v;
    const Mtx34 * h4 = pMtx;
    if (!useB) {
        sub_main_004CF890(pMtx, &v, pPos);
    } else {
        h4 = h4;
        sub_main_004CFB20(h4, &v, pPos);
    }
    if (flip) {
        Vec3 v_t65 = v;
        f32 z = v.z;
        f32 x = v_t65.x;
        f32 y = v.y;
        v.x = -x;
        v.y = -y;
        v.z = -z;
    }
    f32 y = v.y;
    f32 z = v.z;
    f32 x = v.x;
    f32 h0 = (f32) (y * y + z * z);
    if (!(fabsf(((f32) (y * y + z * z))) > data_005A4300[4])) {
        return 0;
    }
    f32 h7 = 1.0f;
    f32 lenYZ = sqrtf((h0));
    f32 inv2 = h7 / sqrtf((h0) + x * x);
    f32 h3 = h7 / lenYZ;
    {
        h7 = h3;
        h7 = h7;
        h0 = h7;
        *pSin0 = -(y * h0);
        *pCos0 = z * h7;
    }
    f32 inv2_in = inv2;
    f32 h8 = lenYZ;
    f32 lenYZ_t30 = h8;
    s32 h6 = 1;
    f32 h2 = inv2;
    *pSin1_c = x * inv2_in;
    f32 h1 = h2;
    *pCos1 = lenYZ_t30 * h1;
    return h6;
}
