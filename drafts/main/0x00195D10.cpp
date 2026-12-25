//@flags: O2
//! 0x00195D10 sub_main_00195D10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00195D10 sub_main_00195D10
extern "C" void sub_main_00195D10(float *param_1,float *param_2,float *param_3)
{
  float *param_1_c = param_1;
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
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  fVar4 = param_3[4];
  fVar5 = param_3[5];
  fVar6 = param_3[6];
  fVar7 = param_3[7];
  fVar8 = param_3[8];
  fVar9 = param_3[9];
  fVar10 = param_3[10];
  fVar11 = param_3[0xb];
  float param_3_t35 = *param_3;
  fVar12 = *param_2;
  fVar13 = param_2[1];
  fVar14 = param_2[2];
  float param_3_t35_t3 = param_3_t35;
  *param_1_c = param_3_t35_t3 * fVar12;
  param_1_c[1] = fVar1 * fVar12;
  param_1_c[2] = fVar2 * fVar12;
  param_1_c[3] = fVar3 * fVar12;
  param_1_c[4] = fVar4 * fVar13;
  param_1_c[5] = fVar5 * fVar13;
  param_1_c[6] = fVar6 * fVar13;
  param_1_c[7] = fVar7 * fVar13;
  param_1_c[8] = fVar8 * fVar14;
  param_1_c[9] = fVar9 * fVar14;
  param_1_c[10] = fVar10 * fVar14;
  param_1_c[0xb] = fVar11 * fVar14;
  return;
}

