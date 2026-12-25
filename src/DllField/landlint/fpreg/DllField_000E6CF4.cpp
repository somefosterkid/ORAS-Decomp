//@flags: fpreg
//! DllField:0x000E6CF4 sub_DllField_000E6CF4
#include "types.h"
#include "DllField/FieldMoveProbe.h"
#include "proto/sub_DllField_00000DF0.h"
#include "DllField/FieldStickCommand.h"
#include "DllField/sub_DllField_00000C00.h"
#include "DllField/sub_DllField_000038D8.h"
#include "DllField/sub_DllField_000016E0.h"
#include "DllField/sub_DllField_000016E8.h"

static inline bool Need(FieldMoveCtrl *arg0) {
    if (arg0->m_14 == 2) {
        if (arg0->m_52 != 0) return true;
        if (sub_DllField_00000DF0(arg0->m_C) == 0) return false;
    }
    u8 k = arg0->m_14;
    if (k == 0) return false;
    if (k == 7) return (u32) arg0->m_50 >= 3U;
    return k != 8;
}
extern "C" u8 sub_DllField_000E6CF4(FieldMoveCtrl *arg0, const FieldSlideHit *arg1) {
    u32 temp_r0;
    u8 temp_r6;
    u8 temp_r7;
    s32 var_r0_2;
    u8 var_r0;
    u8 var_r4;

    if (arg0->m_24 != 2 || arg0->m_695 != 0) return 0;
    temp_r0 = sub_DllField_00000C00(arg0->m_C);
    if (sub_DllField_000038D8(temp_r0) != 0) return 0;
    if (Need(arg0) && arg0->m_18 != 0x1E) return 0;
    temp_r7 = sub_DllField_00000C30(arg0->m_C);
    temp_r6 = sub_DllField_00075C1C(arg1, arg0->m_C);
    var_r4 = arg1->m_1C;
    if (!(arg0->m_14 != 2)) {
      var_r4 = 1;
    }
    if (!(sub_DllField_000016E0(temp_r0) != 0)) {
      if (sub_DllField_000016E8(temp_r0) != 0) var_r4 = 1;
    } else {
    var_r4 = 1;
    }
    if (!(temp_r6 == 9)) {
      var_r0_2 = sub_DllField_00000CE0(temp_r7, temp_r6);
      if (!(var_r0_2 >= 0)) {
        var_r0_2 = 0 - var_r0_2;
      }
      if (var_r0_2 == 2 && var_r4 != 0) {
        var_r0 = arg1->m_1A;
        if (var_r0 == 1) return var_r0;
      }
    }
    return 0;
}
