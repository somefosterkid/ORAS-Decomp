//! 0x001F3F88 sub_main_001F3F88
#include "types.h"

extern "C" s32 sub_main_001F3F88(u8 *arg0, s32 *arg1, u8 *arg2, s32 arg3, s32 arg4) {
    u8 *arg2_c = arg2;
    s32 var_r3;
    s32 var_r4;
    u8 *var_r2;
    u8 temp_ip;

    var_r2 = arg2_c;
    var_r3 = arg3;
    var_r4 = 0;
    if (*arg0 != 0) {
      for (;;) {
        temp_ip = *arg0 - 1;
        *arg0 = temp_ip;
        if (!((u32) temp_ip > 3U)) {
          *arg1 |= *var_r2 << ((3 - temp_ip) * 8);
        } else if (!((u32) temp_ip > 6U)) {
          *arg1 |= *var_r2 << ((6 - temp_ip) * 8);
        }
        var_r2 += 1;
        var_r4 += 1;
        if (!(*arg0 != 4)) {
          if ((s32) *arg1 > 0) *arg0 = 0;
        }
        var_r3 -= 1;
        if (var_r3 == 0) {
          if (*arg0 != 0) return var_r4;
          break;
        } else {
          if (*arg0 == 0) break;
        }
      }
    }
    if (arg4 > 0 && (s32) *arg1 > arg4) {
      *arg1 = arg4;
    }
    return var_r4;
}
