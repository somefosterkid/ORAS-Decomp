//! 0x0039C240 sub_main_0039C240
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined4; typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef int code(...); typedef unsigned long long undefined8;
typedef u8 *(*VFn_0039C240)(void *);
extern "C" void sub_main_0039C240(u8 *self, f32 x, f32 y, f32 z) {
    u8 *o = (*(VFn_0039C240 **)self)[10](self);
    *(f32 *)(o + 0x58) = x;
    *(f32 *)(o + 0x68) = y;
    *(f32 *)(o + 0x78) = z;
    *(u32 *)(o + 0x88) |= 0x800;
    u8 *q = self + 0x34;
    *(f32 *)(q + 0xC) = x;
    *(f32 *)(q + 0x1C) = y;
    *(f32 *)(q + 0x2C) = z;
    *(u32 *)(q + 0x3C) |= 0x800;
}
