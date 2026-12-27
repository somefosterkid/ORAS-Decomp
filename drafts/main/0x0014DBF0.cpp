//! 0x0014DBF0 sub_main_0014DBF0
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0014DBF0(undefined4 *param_1)
{
    param_1 = param_1;
    *param_1 = 0;
    undefined4 * h3 = param_1 + 1;
    *(undefined1 *)(h3) = 0;
    param_1[2] = 0x8006;
    param_1[3] = 0x302;
    param_1[4] = 0x303;
    f32 h5 = 0.0f;
    f32 h4 = 0.0f;
    {
        float k0 = 0.0f;
        {
            float k2 = 0.0f;
            ((Vec3 *)(param_1 + 5))->Set(1.0f, k0, k2);
        }
    }
    {
        float k3 = 0.699999988f;
        float k4 = 0.699999988f;
        f32 h0 = 0.699999988f;
        ((Vec3 *)(param_1 + 8))->Set(k3, k4, h0);
    }
    {
        float k6 = 0.300000012f;
        f32 h2 = 0.300000012f;
        float k7 = 0.300000012f;
        float h6 = k7;
        ((Vec3 *)(param_1 + 0xb))->Set(k6, h6, h2);
    }
    f32 h9 = 1.0f;
    {
        f32 h1 = 1.0f;
        (*(Vec4 *)&((f32 *)param_1)[14]).Set(1.0f, 1.0f, h1, h9);
    }
    undefined4 * h8 = param_1;
    param_1[0x12] = 0;
    undefined4 * h7 = h8;
    ((f32 *)h7)[0x13] = h5;
    ((f32 *)param_1)[0x14] = h4;
    return;
}

