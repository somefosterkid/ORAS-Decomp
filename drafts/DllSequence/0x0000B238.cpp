//@flags: fpregO2
//! DllSequence:0x0000B238 sub_DllSequence_0000B238
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

struct Vec2f { f32 x; f32 y; };

extern "C" void sub_DllSequence_0000B238(u8 *param_1)
{
    f32 sz;
    f32 sy;
    f32 sx;
    f32 dz;
    Vec2f e;
    f32 dx;
    f32 dy;
    f32 inv;
    f32 rz;
    if (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x20)) {
        f32 ez;
        ez = *(f32 *)(param_1 + 0x40);
        sz = *(f32 *)(param_1 + 0x34);
        sy = *(f32 *)(param_1 + 0x30);
        sx = *(f32 *)(param_1 + 0x2c);
        dz = ez - sz;
        e = *(Vec2f *)(param_1 + 0x38);
        u8 * param_1_in = param_1;
        dy = e.y - sy;
        dx = e.x - sx;
        f32 k = 1.0f;
        inv = k / (f32)(int)(*(int *)(param_1_in + 0x20) - *(int *)(param_1_in + 0x1c));
        Vec2f r;
        r.x = dx * inv;
        r.y = dy * inv;
        rz = inv * dz;
        {
            f32 *at_0 = (f32 *)(param_1_in + 0x58);
            *at_0 = rz;
        }
        *(Vec2f *)(param_1_in + 0x50) = r;
    }
    return;
}
