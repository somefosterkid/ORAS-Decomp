//! 0x00465894 sub_main_00465894
#include "types.h"
extern "C" s8 sub_main_00465894(const s8 *arg0, s32 arg1) {
    arg0 += arg1 * 0x1F0;
    arg0 += 0x1E8;
    return *arg0;
}
