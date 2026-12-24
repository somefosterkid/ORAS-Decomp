//! DllField:0x00077120 sub_DllField_00077120
#include "types.h"

extern "C" s32 sub_DllField_0008345C(void *, f32 *, f32 *);
extern "C" s32 sub_DllField_0008A710(void *, s32);
extern "C" s32 sub_DllField_0008A800(s32, s32, s32);
#include "DllField/sub_DllField_0008B6DC.h"

extern "C" void sub_DllField_00077120(s32 * arg0, s32 arg1) {
    f32 sp0;
    f32 sp4;
    s32 var_r1;
    s32 var_r2;
    sub_DllField_0008345C(arg0, &sp0, &sp4);
    if (sub_DllField_0008B6DC(arg0) != 0) {
        sub_DllField_0008A710(arg0, arg1);
        return;
    }
    if (sp0 < 0.0f) {
    } else if (sp4 < 0.0f) {
    } else {
        sub_DllField_0008A710(arg0, arg1);
        return;
    }
    sub_DllField_0008A710(arg0, arg1);
    var_r1 = 0;
    var_r2 = 0;
    if (sp0 < 0.0f) {
        var_r1 = -1;
    }
    if (sp4 < 0.0f) {
        var_r2 = -1;
    }
    sub_DllField_0008A800(arg1, var_r1, var_r2);
    return;
}
