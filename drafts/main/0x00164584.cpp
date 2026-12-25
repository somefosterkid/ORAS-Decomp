//! 0x00164584 sub_main_00164584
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
extern "C" float sub_main_00177534(f32 x, f32 y);
extern "C" void sub_main_00164584(float param_1,float *param_2,float *param_3)
{
  uint uVar1;
  uint uVar2;
  u32 fpscr = 0;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = ABS(param_1);
  if (0x477fffff < (int)fVar3) {
    fVar3 = (float)sub_main_00177534(fVar3,0x47800000);
  }
  uVar5 = (u32)(fVar3);
  uVar1 = fpscr & 0xfffffff | (uint)(0.0 <= param_1) << 0x1d;
  uVar2 = uVar5 & 0xff;
  fVar6 = (float)(u32)(uVar5 & 0xffff);
  fVar7 = data_005A2B48[uVar2].cos_val;
  fVar8 = data_005A2B48[uVar2].cos_delta;
  fVar4 = data_005A2B48[uVar2].sin_val + (fVar3 - fVar6) * data_005A2B48[uVar2].sin_delta;
  if (!((u8)(u32)(uVar1 >> 0x1d))) {
    fVar4 = -fVar4;
  }
  *param_2 = fVar4;
  *param_3 = fVar7 + (fVar3 - fVar6) * fVar8;
  return;
}

