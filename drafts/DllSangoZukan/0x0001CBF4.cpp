//! DllSangoZukan:0x0001CBF4 sub_DllSangoZukan_0001CBF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_00030FAC;
//! DllSangoZukan:0x0001CBF4 sub_DllSangoZukan_0001CBF4
extern "C" void sub_DllSangoZukan_0001CBF4(undefined4 *param_1,undefined4 *param_2)
{
    undefined4* param_2_c58 = param_2;
    undefined4* param_2_c31 = param_2_c58;
    {
        undefined4* param_2_c97 = param_2_c31;
        *(undefined1 *)(param_1 + 1) = 0;
        param_1[2] = 0;
        *(void **)param_1 = &data_00030FAC;
        param_1[3] = 0;
        param_1[0x9d] = *param_2_c97;
        param_1[0x9e] = param_2_c97[1];
        param_1[0x9f] = param_2_c97[2];
        param_1[0xa0] = param_2_c97[3];
        param_1[0xa1] = param_2_c97[4];
        param_1[0xa2] = param_2_c97[5];
        param_1[0xa3] = param_2_c97[6];
        undefined4 * param_2_c97_t20 = param_2_c97;
        param_1[0xa4] = param_2_c97_t20[7];
        param_1[0xa5] = param_2_c97[8];
        *(undefined1 *)(param_1 + 0xa6) = *(undefined1 *)(param_2_c97 + 9);
    }
    param_1[0xa7] = 0;
    param_1[0xa8] = 0;
    param_1[0xa9] = 0;
    param_1[0xaa] = 0;
    param_1[0xab] = 0;
    param_1[0xac] = 0;
    param_1[0xad] = 0;
    param_1[0xae] = 0;
    param_1[0xaf] = 0;
    param_1[0xb0] = 0;
    param_1[0xb1] = 0;
    param_1[0xb2] = 0;
    param_1[0xb4] = 1;
    param_1[0xb3] = 0;
    param_1[0xb5] = 1;
    param_1[0xb6] = 0;
    param_1[0xb7] = 0;
    param_1[0xb8] = 0;
    param_1[0xb9] = 0;
    param_1[0xba] = 0;
    *(undefined2 *)(param_1 + 0xbb) = 0;
    *(undefined2 *)((int)param_1 + 0x2ee) = 0;
    *(undefined2 *)(param_1 + 0xbc) = 0;
    *(undefined1 *)((int)param_1 + 0x2f2) = 1;
    *(undefined1 *)((int)param_1 + 0x2f3) = 0;
    *(undefined1 *)(param_1 + 0xbd) = 0;
    *(undefined1 *)((int)param_1 + 0x2f5) = 0;
    *(undefined1 *)((int)param_1 + 0x2f6) = 0;
    param_1[0xbe] = 0;
    *(undefined1 *)(param_1 + 0xbf) = 0;
    ((f32 *)param_1)[0xc0] = 0.0f;
    param_1[0xc1] = 0;
    param_1[0xc2] = 0;
    param_1[0xc3] = 0;
    param_1[0xc4] = 0;
    param_1[0xc5] = 1;
    param_1[0xc6] = 0;
    *(undefined1 *)(param_1 + 199) = 0;
    param_1[200] = 0;
    param_1[0xc9] = 0;
    param_1[0xcc] = 0;
    param_1[0xd4] = 0;
    param_1[0xd5] = 0;
    param_1[0xcd] = 0;
    param_1[0xce] = 0;
    param_1[0xcf] = 0;
    param_1[0xd0] = 0;
    param_1[0xd1] = 0;
    param_1[0xd2] = 0;
    param_1[0xd3] = 0;
    return;
}
