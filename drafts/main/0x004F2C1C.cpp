//! 0x004F2C1C sub_main_004F2C1C
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s64 sub_main_004F2C1C(u8 **arg0) {
    s32 off = M2C_FIELD(*arg0, s32 *, -0x1C);
    u8 *p = (u8 *)arg0;
    p += off;
    s64 v = M2C_FIELD(p, s64 *, 0xC);
    return v;
}
