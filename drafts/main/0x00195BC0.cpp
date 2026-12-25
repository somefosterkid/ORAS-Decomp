//! 0x00195BC0 sub_main_00195BC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00195BC0(float *param_1,float *param_2,float *param_3)
{
  float *param_3_c = param_3;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = param_2[3];
  fVar2 = param_2[4];
  fVar3 = param_2[5];
  fVar4 = param_2[6];
  fVar5 = param_2[7];
  fVar6 = param_2[8];
  fVar7 = *param_3_c;
  fVar8 = param_3_c[1];
  fVar9 = param_3_c[2];
  { f32 fma0 = param_2[1] * fVar8; *param_1 = *param_2 * fVar7 + fma0 + param_2[2] * fVar9; }
  param_1[1] = fVar1 * fVar7 + fVar2 * fVar8 + fVar3 * fVar9;
  param_1[2] = fVar4 * fVar7 + fVar5 * fVar8 + fVar6 * fVar9;
  return;
}

