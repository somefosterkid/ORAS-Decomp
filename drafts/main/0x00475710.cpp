//! 0x00475710 sub_main_00475710
#include "types.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003C361C(int, float *, int);
extern "C" undefined4 sub_main_00475710(u8 *param_1,undefined4 param_2,Vec3 *param_3)
{
  u8 *param_1_c = param_1;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  Vec3 vStack_18;
  
  if ((*(char *)(param_1_c + 0x341) != '\0') &&
     (iVar1 = sub_main_003C361C(*(undefined4 *)(param_1_c + 0x20),&vStack_18.x,param_2), iVar1 != 0)) {
    *param_3 = vStack_18;
    return 1;
  }
  fVar3 = *(float *)(param_1_c + 0x22c);
  fVar5 = *(float *)(param_1_c + 0x238);
  fVar2 = *(float *)(param_1_c + 0x230);
  fVar4 = *(float *)(param_1_c + 0x23c);
  param_3->x = *(float *)(param_1_c + 0x228) + *(float *)(param_1_c + 0x234);
  param_3->y = fVar3 + fVar5;
  param_3->z = fVar2 + fVar4;
  return 0;
}

