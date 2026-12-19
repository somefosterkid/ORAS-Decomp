//! 0x003B71E8 sub_main_003B71E8
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern u16 data_005A6B1C[];
extern "C" s32 sub_main_003B71E8(s32 arg0) {
    for (s32 i = 0; i < 0x12; i += 2) {
        if (data_005A6B1C[i] == arg0) return 1;
        if (data_005A6B1C[i + 1] == arg0) return 1;
    }
    return 0;
}
