//! 0x004E8744 sub_main_004E8744
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "DllBattleVideoPlayer/Sheet.h"
extern "C" const void *sub_main_004E81F8(s32, s32, s32 *);
extern "C" s32 sub_main_004E8744(s32 arg0, s32 arg1, void *arg2, s32 *arg3) {
    s32 sp0 = 0;
    const void *p = sub_main_004E81F8(arg0, arg1, &sp0);
    if (p == 0) {
        return 0;
    }
    if (arg3 != 0) {
        *arg3 = sp0;
    }
    sub_00145334(arg2, p, 0x310);
    return 1;
}
