//! 0x0019B458 sub_main_0019B458
// fuzzy twin of 0x00195F84 sub_main_00195F84 (tools/g6/fuzzytwin.py, similarity 0.727)
// fuzzy twin of 0x001452D4 sub_main_001452D4 (tools/g6/fuzzytwin.py, similarity 0.857)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0019B458 sub_main_0019B458
extern "C" void sub_main_0019B458(float *param_1,float *param_2,float *param_3)
{
  float* param_2_c13 = param_2;
  float fVar2;
  float fVar1;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar3 = param_2_c13[6];
  fVar4 = param_2_c13[7];
  fVar1 = param_2_c13[4];
  fVar2 = param_2_c13[5];
  fVar5 = param_2_c13[8];
  fVar6 = param_2_c13[9];
  fVar8 = param_2_c13[0xb];
  fVar9 = *param_3;
  fVar10 = param_3[1];
  fVar11 = param_3[2];
  *param_1 = param_2[3] + *param_2 * fVar9 + param_2[1] * fVar10 + param_2[2] * fVar11;
  float fVar1_t36 = fVar1;
  param_1[1] = fVar4 + fVar1_t36 * fVar9 + fVar2 * fVar10 + fVar3 * fVar11;
  param_1[2] = fVar8 + fVar5 * fVar9 + fVar6 * fVar10 + fVar7 * fVar11;
  return;
}