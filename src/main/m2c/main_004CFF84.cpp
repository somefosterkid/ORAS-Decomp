//! 0x004D0188 sub_main_004D0188
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_004D0218(u8 *, u8 *, f32);
extern "C" s32 sub_main_004D0188(u8 *arg0, u8 *arg1, f32 arg_s0, f32 arg_s1) {
    if ((sub_main_004D0218(arg0, arg1, arg_s0) != 0) && (sub_main_004D0218(arg0 + 0x10, arg1 + 0x10, arg_s0) != 0) && (sub_main_004D0218(arg0 + 0x20, arg1 + 0x20, arg_s0) != 0)) {
        return 1;
    }
    return 0;
}
