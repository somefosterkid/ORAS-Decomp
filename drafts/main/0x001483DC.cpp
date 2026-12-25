//! 0x001483DC sub_main_001483DC
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
extern "C" void sub_main_001483DC(float *param_1,float *param_2,float *param_3,float *param_4)
{
  float *param_2_c = param_2;
  float *param_3_c2 = param_3;
  float *param_3_c = param_3_c2;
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
  
  fVar6 = *param_2_c;
  fVar7 = param_2_c[1];
  fVar8 = param_2_c[2];
  fVar4 = fVar6 - *param_4;
  fVar2 = fVar7 - param_4[1];
  fVar1 = fVar8 - param_4[2];
  fVar3 = 1.0f / SQRT(fVar4 * fVar4 + fVar2 * fVar2 + fVar1 * fVar1);
  fVar1 = fVar1 * fVar3;
  fVar2 = fVar2 * fVar3;
  fVar4 = fVar4 * fVar3;
  fVar10 = param_3_c[1] * fVar1 - param_3_c[2] * fVar2;
  fVar3 = *param_3_c * fVar2 - param_3_c[1] * fVar4;
  fVar5 = param_3_c[2] * fVar4 - *param_3_c * fVar1;
  fVar9 = 1.0f / SQRT(fVar10 * fVar10 + fVar5 * fVar5 + fVar3 * fVar3);
  fVar3 = fVar3 * fVar9;
  fVar10 = fVar10 * fVar9;
  fVar5 = fVar5 * fVar9;
  *param_1 = fVar10;
  param_1[1] = fVar5;
  param_1[2] = fVar3;
  param_1[8] = fVar4;
  param_1[9] = fVar2;
  param_1[10] = fVar1;
  fVar9 = fVar2 * fVar3 - fVar1 * fVar5;
  fVar11 = fVar1 * fVar10 - fVar4 * fVar3;
  fVar12 = fVar4 * fVar5 - fVar2 * fVar10;
  param_1[4] = fVar9;
  param_1[5] = fVar11;
  param_1[6] = fVar12;
  param_1[3] = -(fVar6 * fVar10 + fVar7 * fVar5 + fVar8 * fVar3);
  param_1[7] = -(fVar6 * fVar9 + fVar7 * fVar11 + fVar8 * fVar12);
  param_1[0xb] = -(fVar6 * fVar4 + fVar7 * fVar2 + fVar8 * fVar1);
  return;
}

