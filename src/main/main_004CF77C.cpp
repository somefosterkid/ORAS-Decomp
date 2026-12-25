//! 0x004CF77C sub_main_004CF77C
#include "types.h"
#include "MathTypes.h"
#include "Unk_ModelNode3AF.h"
extern "C" void sub_main_004CF77C(const Mtx34 *mtx, f32 *ptr, f32 *ptr2, f32 *ptr3) {
    f32 sinY = mtx->m[1][2];
    Unk_FloatBits3AF bits;
    Unk_FloatBits3AF bits2;
    bits.f = sinY;
    bits2.f = sinY;
    if (bits.s >= 0x3F7FFFEF) {
        if (ptr != 0) {
            *ptr = -1.5707964f;
        }
        *ptr2 = 0.0f;
        if (ptr3 != 0) {
            *ptr3 = sub_main_002DBEFC(-mtx->m[2][0], mtx->m[0][0]) * 0.024543693f;
        }
    } else if (bits2.u >= 0xBF7FFFEFU) {
        if (ptr != 0) {
            *ptr = 1.5707964f;
        }
        *ptr2 = 0.0f;
        if (ptr3 != 0) {
            f32 y = mtx->m[2][0];
            *ptr3 = sub_main_002DBEFC(y, mtx->m[0][0]) * 0.024543693f;
        }
    } else {
        if (ptr != 0) {
            *ptr = sub_main_004F35DC(-sinY);
        }
        f32 y = mtx->m[0][2];
        *ptr2 = sub_main_002DBEFC(y, mtx->m[2][2]) * 0.024543693f;
        if (ptr3 != 0) {
            *ptr3 = sub_main_002DBEFC(mtx->m[1][0], mtx->m[1][1]) * 0.024543693f;
        }
    }
}
