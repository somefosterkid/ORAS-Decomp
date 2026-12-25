//@flags: fpreg
//! DllUSSecretBase:0x0000712C sub_DllUSSecretBase_0000712C
#include "types.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }

extern "C" undefined2 * sub_DllUSSecretBase_0000712C(undefined4 param_1,int param_2,int param_3,undefined2 *param_4)
{
    undefined2 *param_4_s = param_4;
    Vec3Init pos(0.0f, 0.0f, 0.0f);
    pos.x = (f32)(u32)(param_2 * 0x12 + 9);
    pos.z = (f32)(u32)(param_3 * 0x12 + 9);
    *param_4_s = 0;
    ((Vec3 *)(param_4 + 2))->x = pos.x;
    ((Vec3 *)(param_4 + 2))->y = pos.y;
    ((Vec3 *)(param_4 + 2))->z = pos.z;
    *(Vec3 *)(param_4 + 10) = Vec3Init(0.0f, 0.0f, 1.0f);
    *(Vec3 *)(param_4 + 0x10) = Vec3Init(0.0f, 1.0f, 0.0f);
    return param_4;
}
