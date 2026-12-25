//! 0x00417778 sub_main_00417778
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined4; typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef int code(...); typedef unsigned long long undefined8;
extern "C" s32 sub_main_001027F0(char *, const char *, ...);
extern "C" void sub_main_00417778(u8 *arg0, s32 arg1) {
    char buf[4];
    sub_main_001027F0(buf, "%03d", arg1);
    arg0[0xC] = buf[0];
    arg0[0xD] = buf[1];
    arg0[0xE] = buf[2];
}
