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
    f32* pSin1_c51 = pSin1;
    
    f32 *pSin1_c = pSin1_c51;
    Vec3 v;
    if (!useB) {
        sub_main_004CF890(pMtx, &v, pPos);
    } else {
        const Mtx34 * pMtx_c_t33 = pMtx;
        sub_main_004CFB20(pMtx_c_t33, &v, pPos);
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
    if (!(fabsf(((f32) (y * y + z * z))) > data_005A4300[4])) {
        return 0;
    }
    f32 lenYZ = sqrtf(((f32) (y * y + z * z)));
    f32 lenYZ_t97 = lenYZ;
    f32 inv2 = 1.0f / sqrtf(((f32) (y * y + z * z)) + x * x);
    {
        f32 inv = 1.0f / lenYZ_t97;
        f32 inv_in = inv;
        *pSin0 = -(y * inv_in);
        *pCos0 = inv_in * z;
    }
    f32 inv2_in = inv2;
    *pSin1_c = inv2_in * x;
    f32 lenYZ_t30 = lenYZ;
    *pCos1 = lenYZ_t30 * inv2;
    return 1;
}
