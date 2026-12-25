//@flags: fpreg
//! 0x003715A8 sub_main_003715A8
#include "types.h"
#include "Unk_U32Pair.h"
extern "C" s32 sub_main_0011CEB0(u8 *, s32, s32, s32, f32, Unk_U32Pair);
extern "C" s32 sub_main_0013EFB8(u8 *, s32);
extern "C" void sub_main_003715A8(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, f32 f, s32 arg4, Unk_U32Pair p)
{
    u8 *ctx = *(u8 **)(arg0 + 0x178);
    if (arg1 < 3U) {
        u8 *tbl = *(u8 **)(ctx + 8);
        u32 idx = *(u32 *)(ctx + arg1 * 4 + 0x28);
        u8 *e = 0;
        if (idx < *(u16 *)(tbl + 4)) {
            e = *(u8 **)tbl + (idx << 6);
            if (e[4] == 0)
                e = 0;
        }
        if (e != 0) {
            if (sub_main_0013EFB8(ctx, *(s32 *)(e + 8)) != 0)
                sub_main_0011CEB0(e, arg2, arg3, arg4, f, p);
        }
    }
}
