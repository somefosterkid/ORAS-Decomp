//! DllSparring:0x00016FE0 sub_DllSparring_00016FE0
#include "types.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllSparring_00016FE0(u8 *param_1)
{
    float bx;
    Vec3 fStack_18;
    float az;
    float ay;
    float sy;
    if (*(int *)(param_1 + 0xc) == 0) {
        return;
    }
    float ax = *(float *)(param_1 + 0x10);
    bx = *(float *)(param_1 + 0x1c);
    ay = *(float *)(param_1 + 0x14);
    float by = *(float *)(param_1 + 0x20);
    az = *(float *)(param_1 + 0x18);
    float bz = *(float *)(param_1 + 0x24);
    float sx = ax + bx;
    sy = ay + by;
    float sy_l = sy;
    float sz = az + bz;
    fStack_18.x = sx;
    fStack_18.y = sy_l;
    fStack_18.z = sz;
    if (*(char *)(param_1 + 0x4c) != '\0') {
        (**(code **)(*((int *) (*(int **)(param_1 + 0xc))) + 0xc))(((int *) (*(int **)(param_1 + 0xc))),&fStack_18.x,param_1 + 0x60,param_1 + 0x34);
        return;
    }
    (**(code **)(*((int *) (*(int **)(param_1 + 0xc))) + 8))(((int *) (*(int **)(param_1 + 0xc))),&fStack_18.x,param_1 + 0x28,param_1 + 0x34);
    return;
}

