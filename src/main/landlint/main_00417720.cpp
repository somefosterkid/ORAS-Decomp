//! 0x00417720 sub_main_00417720
#include "/root/gen6/tmp/g6t861/d/H.h"
#include "DllBattleVideoPlayer/Sheet.h"
extern "C" s32 sub_main_004177F4(void *, s32 *, s32);
extern "C" s32 sub_main_004E6A90(void *);
extern "C" s32 sub_main_00417778(void *, s32);
extern "C" s32 sub_main_00417720(void* arg0, const void* arg1, s32 arg2) {
    sub_00145334(arg0, arg1, 0x50);
    if (arg2 != 0) {
        s32 sp0 = sub_main_004E6A90(arg0);
        return sub_main_004177F4(arg0, &sp0, arg2);
    }
    return sub_main_00417778(arg0, (u16)sub_main_004E6A90(arg0) + 0x64);
}
