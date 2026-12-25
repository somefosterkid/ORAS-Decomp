//! 0x00360F68 sub_main_00360F68
//@flags: fpreg
#include "types.h"
#include "InlineCopy.h"
extern "C" s32 sub_main_00360B68(u8 *, s32, s32, s32, CopyBlock<f32, 7>);
extern s32 data_005DD290;
extern "C" u8 *sub_main_00360F68(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, CopyBlock<f32, 7> rec) {
    *(s32 *)(arg0 + 0x10) = 0;
    *(s32 **)arg0 = &data_005DD290;
    sub_main_00360B68(arg0, arg1, arg2, arg3, rec);
    return arg0;
}
