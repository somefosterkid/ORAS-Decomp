//@flags: fpreg
//! 0x0041EF34 sub_main_0041EF34
#include "types.h"
#include "Unk_U32Pair.h"
extern "C" s32 _Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(...);
extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0012FD84(s32);
extern "C" s32 sub_main_001532D8(s32);
extern "C" s32 sub_main_00153310(...);
extern "C" s32 sub_main_0041EC98(s32, s32, s32, s32, s32, u32);
extern "C" s32 sub_main_0041F194(s32, s32, s32, s32, Unk_U32Pair);
extern "C" void sub_main_0041EF34(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, Unk_U32Pair arg5, u32 arg7)
{
  u32 arg7_l = arg7;
  Unk_U32Pair arg5_c = arg5;
  s32 arg2_l = arg2;
  s32 arg3_l = arg3;
    if (arg3_l != 0) {
        sub_00126174(0, 0, 0);
    }
    s32 a = sub_main_00153310(arg2_l);
    s32 b = sub_main_001532D8(arg2_l);
    s32 c = sub_main_0012FD84(arg2_l);
    s32 d = _Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(arg2_l, 2);
    s32 r = sub_main_0041EC98(a, b, c, d, arg3_l, arg7_l);
    sub_main_0041F194(arg0, arg1, r, arg4, arg5_c);
}
