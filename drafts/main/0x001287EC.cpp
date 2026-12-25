//@flags: fpregO2
//! 0x001287EC sub_main_001287EC
#include "types.h"
extern "C" void sub_main_00125140(u32, u32, u32);
extern "C" u32 sub_main_00132C40(u8 *, s32 *, s32, s32);
extern "C" s32 sub_main_001287EC(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *obj = arg0 + 8;
  s32 arg1_l = arg1;
  s32 arg2_l = arg2;
    s32 ok = (*(s32 (***)(u8 *))(arg0 + 8))[10](obj);
    s32 ret = 0;
    if (ok != 0) {
        s32 read = 0;
        u32 r = sub_main_00132C40(obj + 0x10, &read, arg2_l, arg1_l);
        if ((s32)(r & 0x80000000) >= 0) return read;
        u32 pc = __current_pc();
        u32 level = r >> 31;
        if (level != 0) sub_main_00125140(r, pc, level);
    }
    return ret;
}
