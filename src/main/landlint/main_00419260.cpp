//! 0x00419260 sub_main_00419260
#include "types.h"
extern "C" u8 *sub_main_004AB154(u8 *);
// the function after this one (a tail call the linker made a NOP)
extern "C" s32 sub_main_00419290(u8 *, s32, s32, f32);
extern "C" s32 sub_main_00419260(u8 *arg0, s32 arg1, s32 arg2, f32 arg_s0) {
    return sub_main_00419290(sub_main_004AB154(arg0), arg1, arg2, arg_s0);
}
