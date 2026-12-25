//@flags: O2
//! DllField:0x0000CF44 sub_DllField_0000CF44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000490(...);
extern u32 data_DllField_000FD490[][10];
extern u32 data_DllField_000FD508[][10];
extern u32 data_DllField_000FD418[][10];
extern u32 data_DllField_000FD3A0[][10];
extern u32 data_DllField_000FD5F8[][10];

//! DllField:0x0000CF44 sub_DllField_0000CF44
extern "C" undefined4 sub_DllField_0000CF44(float param_1,float param_2,u8 *param_3,u8 *param_4)
{
    float param_1_c26 = param_1;
    float k8 = 0.0f;
    f32 y = param_1_c26 - 7.0f;
    f32 x = param_1_c26 + 15.0f;
    f32 v[3];
    u8 *pb = param_3 + 0x391c;
    v[2] = 0.0f;
    u32 flags = *(u32 *)(param_4 + 0x38);
    if ((flags & 0x100000) != 0) {
        v[0] = x;
        v[1] = y;
        sub_DllField_00000490(*(u32 *)(param_3 + 8), *(u32 *)(param_3 + 0x28), data_DllField_000FD490[*pb][*(u16 *)(param_4 + 0x2e)], &v[0]);
        return 1;
    }
    if ((flags & 0x200000) != 0) {
        v[0] = x;
        v[1] = y;
        sub_DllField_00000490(*(u32 *)(param_3 + 8), *(u32 *)(param_3 + 0x28), data_DllField_000FD508[*pb][*(u16 *)(param_4 + 0x30)], &v[0]);
        return 1;
    }
    if ((flags & 0x400000) != 0) {
        v[0] = x;
        v[1] = y;
        sub_DllField_00000490(*(u32 *)(param_3 + 8), *(u32 *)(param_3 + 0x28), data_DllField_000FD418[*pb][*(u16 *)(param_4 + 0x32)], &v[0]);
        return 1;
    }
    if ((flags & 0x800000) != 0) {
        v[0] = x;
        v[1] = y;
        sub_DllField_00000490(*(u32 *)(param_3 + 8), *(u32 *)(param_3 + 0x28), data_DllField_000FD3A0[*pb][*(u16 *)(param_4 + 0x34)], &v[0]);
        return 1;
    }
    if ((flags & 0x4000000) != 0) {
        v[0] = x;
        v[1] = y;
        sub_DllField_00000490(*(u32 *)(param_3 + 8), *(u32 *)(param_3 + 0x28), data_DllField_000FD5F8[*pb][*(u16 *)(param_4 + 0x36)], &v[0]);
        return 1;
    }
    return 0;
}
