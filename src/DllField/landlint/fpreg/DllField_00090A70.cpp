//@flags: fpreg
//! DllField:0x00090A70 sub_DllField_00090A70
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

#include "DllField/Unk_DllField_EffectReq_0005D008.h"
extern "C" f32 sub_DllField_00004728(u8 *, u8 *);
extern "C" s32 sub_DllField_00004730(u8 *, f32);

extern "C" void sub_DllField_00090A70(u8 *arg0) {
    f32 v = sub_DllField_00004728(arg0, arg0 + 0x88);
    u8 kind = arg0[0x69];

    if (kind == 4) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    if (kind == 0) {
        if (v > 180.0f && v < 300.0f) {
            v = 300.0f;
        } else if (v > 60.0f && v <= 180.0f) {
            v = 60.0f;
        }
    } else if (kind == 1) {
        if (v > 240.0f) {
            v = 240.0f;
        } else if (v < 120.0f) {
            v = 120.0f;
        }
    } else if (kind == 2) {
        if (v > 120.0f) {
            v = 120.0f;
        } else if (v < 60.0f) {
            v = 60.0f;
        }
    } else if (kind == 3) {
        if (v > 300.0f) {
            v = 300.0f;
        } else if (v < 240.0f) {
            v = 240.0f;
        }
    }
    sub_DllField_00004730(arg0 + 0x20, v);
}
