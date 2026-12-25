//! 0x004F2C1C sub_main_004F2C1C
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined4; typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef int code(...); typedef unsigned long long undefined8;
extern "C" s64 sub_main_004F2C1C(u8 **arg0) {
    s32 off = M2C_FIELD(*arg0, s32 *, -0x1C);
    u8 *p = (u8 *)arg0 + off;
    s64 v = M2C_FIELD(p, s64 *, 0xC);
    return v;
}
