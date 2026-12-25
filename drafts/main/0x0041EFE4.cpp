//@flags: fpreg
//! 0x0041EFE4 sub_main_0041EFE4
#include "types.h"
#include "Unk_U32Pair.h"
extern "C" s32 sub_main_0041EC98(u16, u8, u8, s8, s32, void *);
extern "C" s32 sub_main_0041F194(s32, s32, s32, s32, Unk_U32Pair);
extern "C" void sub_main_0041EFE4(s32 arg0, s32 arg1, u8 *arg2, s32 arg3, s32 arg4, Unk_U32Pair arg5, void *arg7)
{
    Unk_U32Pair arg5_c = arg5;
    sub_main_0041F194(arg0, arg1, sub_main_0041EC98(*(u16 *)arg2, arg2[2], arg2[3], (s8)arg2[5], arg3, arg7), arg4, arg5_c);
}
