//@flags: fpreg
//! 0x0041637C sub_main_0041637C
#include "types.h"
#include "Unk_U32Pair.h"
extern "C" s32 sub_main_00412108(s32, s32, s32, s32, Unk_U32Pair);
extern "C" s32 sub_main_004128E4(s32, s32, s32, s32);
extern "C" s32 sub_main_004E69E4(s32);
extern "C" s32 sub_main_0041637C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Unk_U32Pair arg4)
{
    s32 ret = 1;
    if (arg2 != 0 && arg3 != 0) {
        if (sub_main_004E69E4(arg1) == 1) {
            ret = sub_main_004128E4(arg0, arg1, arg2, arg3);
        } else if (sub_main_004E69E4(arg1) == 2) {
            ret = sub_main_00412108(arg0, arg1, arg2, arg3, arg4);
        }
    }
    return ret;
}
