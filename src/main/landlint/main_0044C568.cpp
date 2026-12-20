//! 0x0044C568 sub_main_0044C568
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "proto/sub_main_0044D280.h"
#include "proto/sub_main_0044C588.h"
extern "C" s32 sub_main_0044C568(s32 arg0, s32 arg1, s32 arg2) { sub_main_0044D280(arg1, arg2, 0); return sub_main_0044C588(1); }
