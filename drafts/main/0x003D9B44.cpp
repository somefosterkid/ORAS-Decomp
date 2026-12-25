//! 0x003D9B44 sub_main_003D9B44
#include "types.h"
#include "Unk_main_WordGuard.h"

extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0012FC88(s32 *, s32);

extern "C" s32 sub_main_003D9B44(u8 *arg0, s32 arg1, u32 arg2) {
    if (arg2 >= 2U) {
        sub_00126174(0, 0, 0);
    }
    Unk_main_WordGuard g(*(s32 *)(arg0 + (arg2 * 4) + 0x94C0));
    if (*arg0 != 0) {
        sub_main_0011F074(0, 0, 0);
        return 0;
    }
    return sub_main_0012FC88(&g.m_0, arg1);
}
