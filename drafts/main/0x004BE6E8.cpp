//@flags: fpreg
//! 0x004BE6E8 sub_main_004BE6E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

struct Vec2Ret { f32 x; f32 y; };

extern "C" void sub_main_001452B4(float *dst, u8 *src);
extern "C" Vec2Ret sub_main_004BCE84(u8 *obj);
extern "C" Vec2Ret sub_main_004BE618(u8 *obj, u8 *other, s32 flag);

extern "C" void sub_main_004BE6E8(u8 *param_1, float *param_2)
{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;

    sub_main_001452B4(param_2, param_1 + 0x80);
    Vec2Ret a = sub_main_004BCE84(param_1);
    Vec2Ret b = sub_main_004BE618(param_1, param_1 + 0x48, 0);
    fVar1 = a.x + b.x;
    fVar2 = a.y - b.y;
    fVar4 = param_2[9];
    fVar5 = param_2[1];
    fVar3 = param_2[5];
    param_2[1] = -fVar5;
    param_2[5] = -fVar3;
    param_2[9] = -fVar4;
    param_2[3] = *param_2 * fVar1 + fVar5 * fVar2 + param_2[3];
    float fVar1_s = fVar1;
    param_2[7] = param_2[4] * fVar1_s + fVar3 * fVar2 + param_2[7];
      float fVar7 = param_2[0xb];
    param_2[0xb] = param_2[8] * fVar1_s + fVar4 * fVar2 + param_2[0xb];
}
