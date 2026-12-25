#include <math.h>
//! 0x003F01A0 sub_main_003F01A0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

#include "Vec3.h"
extern "C" s32 sub_main_002DC010(...);
extern "C" f32 sub_main_004F34B0(f32 x);

extern f32 data_005A5730;
extern Vec3Copy data_00672DAC;
extern Vec3Copy data_00672DC4;

//! 0x003F01A0 sub_main_003F01A0
extern "C" f32 sub_main_003F01A0(Vec3Copy *arg0, const Vec3 *arg1, const Vec3 *arg2) {
    Vec3Copy*arg0_c = arg0;
    float k87 = 0.0f;
    f32 var_s0 = k87;
    const Vec3Copy *src = &data_00672DC4;
    Vec3Copy sp0(*src);
    f32 temp_s1 ;
    temp_s1 = arg1->z;
    f32 temp_s16 = (arg1->x * arg2->x) + (arg1->y * arg2->y) + (temp_s1 * arg2->z);
    if (!(M2C_BITWISE(s32, temp_s16) >= 0x3F7FFFEF)) {
      if (M2C_BITWISE(u32, temp_s16) < (u32) (0x3F7FFFEF | 0xFDFFFFBC000000)) goto block_8;
      if (!(M2C_BITWISE(s32, fabsf(temp_s1)) <= 0x3F666666)) {
        src = &data_00672DAC;
      }
      Vec3Copy spC(*src);
      sub_main_002DC010(&sp0, arg1, &spC);
      var_s0 = data_005A5730;
    }
block_5:
    if (!(arg0_c == 0)) {
      *arg0_c = sp0;
    }
    return var_s0;
block_8:
    sub_main_002DC010(&sp0);
    var_s0 = temp_s16;
    if (!(M2C_BITWISE(s32, var_s0) < 0x3F800000)) {
      var_s0 = 0.0f;
      goto block_5;
    }
    if (!(M2C_BITWISE(u32, var_s0) < 0xBF800000U)) {
      var_s0 = data_005A5730;
      goto block_5;
    }
    var_s0 = sub_main_004F34B0(var_s0);
    goto block_5;
}
