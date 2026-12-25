//! 0x002DB798 sub_main_002DB798
#include "types.h"
#include <math.h>
extern int *data_005A2B48;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int ABS(int x) { return x < 0 ? -x : x; }
static inline u32 ABS(u32 x) { return (s32)x < 0 ? 0u - x : x; }
static inline float ABS(float x) { return fabsf(x); }
static inline double ABS(double x) { return fabs(x); }

extern "C" void sub_main_002DB798(float param_1,float param_2,float param_3,float *param_4,int param_5)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  u32 fpscr = 0;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar6 = ABS(param_2);
  uVar1 = fpscr & 0xfffffff | (uint)(0.0 <= param_3) << 0x1d;
  param_3 = ABS(param_3);
  for (fVar5 = ABS(param_1); 0x477fffff < (int)fVar5; fVar5 = fVar5 - 65536.0) {
  }
  for (; 0x477fffff < (int)fVar6; fVar6 = fVar6 - 65536.0) {
  }
  for (; 0x477fffff < (int)param_3; param_3 = param_3 - 65536.0) {
  }
  uVar9 = (u32)(fVar5);
  uVar10 = (u32)(fVar6);
  uVar2 = uVar9 & 0xff;
  uVar11 = (u32)(param_3);
  uVar3 = uVar10 & 0xff;
  uVar4 = uVar11 & 0xff;
  fVar13 = (float)(u32)(uVar9 & 0xffff);
  fVar14 = (float)(u32)(uVar10 & 0xffff);
  fVar12 = (float)(u32)(uVar11 & 0xffff);
  fVar8 = data_005A2B48[uVar2].sin_val + (fVar5 - fVar13) * data_005A2B48[uVar2].sin_delta;
  fVar7 = data_005A2B48[uVar4].sin_val + (param_3 - fVar12) * data_005A2B48[uVar4].sin_delta;
  fVar13 = data_005A2B48[uVar2].cos_val + (fVar5 - fVar13) * data_005A2B48[uVar2].cos_delta;
  fVar5 = data_005A2B48[uVar3].sin_val + (fVar6 - fVar14) * data_005A2B48[uVar3].sin_delta;
  fVar12 = data_005A2B48[uVar4].cos_val + (param_3 - fVar12) * data_005A2B48[uVar4].cos_delta;
  fVar6 = data_005A2B48[uVar3].cos_val + (fVar6 - fVar14) * data_005A2B48[uVar3].cos_delta;
  if (param_1 < 0.0) {
    fVar8 = -fVar8;
  }
  if (param_2 < 0.0) {
    fVar5 = -fVar5;
  }
  if (!((u8)(u32)(uVar1 >> 0x1d))) {
    fVar7 = -fVar7;
  }
  param_4[8] = -fVar5;
  *param_4 = fVar12 * fVar6;
  param_4[4] = fVar7 * fVar6;
  param_4[1] = fVar8 * fVar12 * fVar5 - fVar13 * fVar7;
  param_4[6] = fVar13 * fVar7 * fVar5 - fVar8 * fVar12;
  param_4[2] = fVar8 * fVar7 + fVar13 * fVar12 * fVar5;
  param_4[5] = fVar13 * fVar12 + fVar8 * fVar7 * fVar5;
  param_4[9] = fVar8 * fVar6;
  param_4[10] = fVar13 * fVar6;
  if (param_5 != 0) {
    param_4[3] = 0.0;
    param_4[7] = 0.0;
    param_4[0xb] = 0.0;
  }
  return;
}

