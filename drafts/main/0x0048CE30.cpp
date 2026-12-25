//@flags: fpreg
//! 0x0048CE30 sub_main_0048CE30
#include "types.h"
#include "Unk_U32Pair.h"
extern "C" s32 sub_main_0038D30C(s32, s32, s32, s32, Unk_U32Pair, s32);
extern "C" s32 sub_main_00393408(s32, f32, f32);
extern "C" s32 sub_main_00393D9C(s32);
extern "C" s32 sub_main_004B99E0(s32);
extern "C" f32 sub_main_004B9A14(s32);
extern "C" void sub_main_0048CE30(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, Unk_U32Pair arg5)
{
    if (*(s32 *)(arg0 + 0x40) != 0) {
        f32 v = sub_main_004B9A14(arg3);
        sub_main_004B99E0(arg3);
        sub_main_00393408(arg3, v, 11520.0f);
        sub_main_0038D30C(arg2, arg1, arg3, arg4, arg5, 0);
        sub_main_00393D9C(arg3);
    }
}
