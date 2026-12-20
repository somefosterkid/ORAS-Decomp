//! 0x00467104 sub_main_00467104
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_00467114(s32 a, u16 b);
extern "C" s32 sub_main_00467104(s32 *arg0, u32 arg1) { return sub_main_00467114(*arg0 + 0xEF0, (u16)arg1); }
