//! 0x004C7108 sub_main_004C7108
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined4; typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef int code(...); typedef unsigned long long undefined8;
extern "C" s64 sub_main_004C7108(u8 *arg0) {
    s64 r = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s64 (**)(u8 *), 0x28)(arg0);
    if ((s32)r != 0) {
        r = M2C_FIELD(arg0, s64 *, 0x14);
    }
    return r;
}
