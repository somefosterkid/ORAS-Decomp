//@flags: O2
//! 0x003CDE64 sub_main_003CDE64
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" u16 sub_main_003CD7DC(u32, u32, u32, u32, u32, u32, s16);
extern "C" f32 sub_main_003D4184(f32);


static inline u16 ihget_ub_main_003CDE64_0_c(u8 * p) { return M2C_FIELD(p, u16 *, 6); }
static inline s16 ihget_ub_main_003CDE64_1_c(u8 * p) { return M2C_FIELD(p, s16 *, 0x10); }
static inline s16 ihget_ub_main_003CDE64_2_c(u8 * p) { return M2C_FIELD(p, s16 *, 0xA); }
static inline s32 ihget_ub_main_003CDE64_3_c(u8 * p) { return M2C_FIELD(p, s32 *, 0); }
static inline s16 ihget_ub_main_003CDE64_4_c(u8 * p) { return M2C_FIELD(p, s16 *, 4); }
static inline s16 ihget_ub_main_003CDE64_5_c(u8 * p) { return M2C_FIELD(p, s16 *, 6); }
static inline u8 ihget_ub_main_003CDE64_6_c(u8 * p) { return M2C_FIELD(p, u8 *, 4); }
static inline u16 ihget_ub_main_003CDE64_7_c(u8 * p) { return M2C_FIELD(p, u16 *, 0xC); }
static inline f32 ihget_ub_main_003CDE64_8_c(u8 * p) { return M2C_FIELD(p, f32 *, 0xC); }
static inline s16 ihget_ub_main_003CDE64_9_c(u8 * p) { return M2C_FIELD(p, s16 *, 8); }
static inline f32 ihget_ub_main_003CDE64_10_c(u8 * p) { return M2C_FIELD(p, f32 *, 8); }

static inline s32 abs16_003CDE64(s16 v) {
    return (s16)(v >= 0 ? v : -v);
}

extern "C" void sub_main_003CDE64(u8 *arg0, u32 arg1, u32 arg2, u32 arg3, u8 *arg4) {
    u32 var_r3;
    u8 temp_r0;
    u8 *temp_r5;

    if (!(arg0 != 0)) {
      sub_00126174(0, 0, 0);
    }
    if (!(arg4 != 0)) {
      sub_00126174(0, 0, 0);
    }
    if (!(ihget_ub_main_003CDE64_0_c(arg0) == 1)) {
      sub_00126174(0, 0, 0);
    }
    temp_r5 = arg0 + 8;
    if (abs16_003CDE64(ihget_ub_main_003CDE64_1_c(arg0)) > 1) {
      if (abs16_003CDE64(ihget_ub_main_003CDE64_2_c(temp_r5)) > 1) {
        sub_00126174(0, 0, 0);
      }
    }
    var_r3 = 0;
    M2C_FIELD(arg4, s32 *, 0) = (s32) ihget_ub_main_003CDE64_3_c(temp_r5);
    M2C_FIELD(arg4, f32 *, 8) = (f32) ihget_ub_main_003CDE64_4_c(temp_r5) * 18.0f;
    M2C_FIELD(arg4, f32 *, 0xC) = (f32) ihget_ub_main_003CDE64_5_c(temp_r5) * 18.0f;
    M2C_FIELD(arg4, s32 *, 4) = 9;
    temp_r0 = ihget_ub_main_003CDE64_6_c(arg0);
    if (temp_r0 != 0) {
      if (temp_r0 == 1) {
        var_r3 = 1;
      } else if (temp_r0 == 2) {
        var_r3 = 2;
      } else if (temp_r0 == 3) {
        var_r3 = 3;
      } else {
        var_r3 = 1;
      }
    }
    {
      s16 temp_r0_2 = ihget_ub_main_003CDE64_2_c(temp_r5);
      u16 temp_r1 = ihget_ub_main_003CDE64_7_c(temp_r5);
      if (abs16_003CDE64(temp_r0_2) > 1) {
        u16 temp_ret = sub_main_003CD7DC(arg1, arg2, arg3, var_r3, 1U, (u32) temp_r1, temp_r0_2);
        f32 prod = (f32) (u32) temp_ret * 18.0f;
        f32 cur = ihget_ub_main_003CDE64_8_c(arg4);
        f32 res;
        if (ihget_ub_main_003CDE64_2_c(temp_r5) > 0) {
          res = prod + cur;
        } else {
          res = cur - prod;
        }
        M2C_FIELD(arg4, f32 *, 0xC) = res;
      } else {
        s16 temp_r0_3 = ihget_ub_main_003CDE64_9_c(temp_r5);
        if (abs16_003CDE64(temp_r0_3) > 1) {
          u16 temp_ret_2 = sub_main_003CD7DC(arg1, arg2, arg3, var_r3, 1U, (u32) temp_r1, temp_r0_3);
          f32 prod = (f32) (u32) temp_ret_2 * 18.0f;
          f32 cur = ihget_ub_main_003CDE64_10_c(arg4);
          f32 res;
          if (ihget_ub_main_003CDE64_9_c(temp_r5) > 0) {
            res = prod + cur;
          } else {
            res = cur - prod;
          }
          M2C_FIELD(arg4, f32 *, 8) = res;
        }
      }
    }
    M2C_FIELD(arg4, f32 *, 8) = sub_main_003D4184(ihget_ub_main_003CDE64_10_c(arg4));
    M2C_FIELD(arg4, f32 *, 0xC) = sub_main_003D4184(ihget_ub_main_003CDE64_8_c(arg4));
    return;
}
