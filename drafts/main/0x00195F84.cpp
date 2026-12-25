//@flags: O2
//! 0x00195F84 sub_main_00195F84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00195F84 sub_main_00195F84
extern "C" void sub_main_00195F84(float *param_1,float *param_2,float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  float param_2_t15 = *param_2;
  
  fVar1 = param_2_t15;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = param_2[4];
  fVar6 = param_2[5];
  fVar7 = param_2[6];
  fVar8 = param_2[7];
  fVar9 = param_2[8];
  fVar10 = param_2[9];
  fVar11 = param_2[10];
  fVar12 = param_2[0xb];
  fVar13 = *param_3;
  fVar14 = param_3[1];
  fVar15 = param_3[2];
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  param_1[3] = fVar4 + fVar1 * fVar13 + fVar2 * fVar14 + fVar3 * fVar15;
  param_1[4] = fVar5;
  param_1[5] = fVar6;
  param_1[6] = fVar7;
  param_1[7] = fVar8 + fVar5 * fVar13 + fVar6 * fVar14 + fVar7 * fVar15;
  param_1[8] = fVar9;
  param_1[9] = fVar10;
  param_1[10] = fVar11;
  param_1[0xb] = fVar12 + fVar9 * fVar13 + fVar10 * fVar14 + fVar11 * fVar15;
  return;
}

