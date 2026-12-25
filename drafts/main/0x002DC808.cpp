//@flags: O1
//! 0x002DC808 sub_main_002DC808
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
extern "C" undefined4 sub_main_00195D50(float *, int);
extern "C" void sub_main_002DC808(s32 unused, undefined4 param_1, undefined4 *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  sub_main_00195D50(&fStack_40,param_1);
  *param_2 = uStack_34;
  param_2[1] = uStack_24;
  param_2[2] = uStack_14;
  *param_3 = fStack_40;
  param_3[1] = fStack_30;
  param_3[2] = fStack_20;
  param_3[3] = fStack_3c;
  param_3[4] = fStack_2c;
  param_3[5] = fStack_1c;
  param_3[6] = -fStack_38;
  param_3[7] = -fStack_28;
  param_3[8] = -fStack_18;
  fVar3 = 1.0 / SQRT(fStack_40 * fStack_40 + fStack_30 * fStack_30 + fStack_20 * fStack_20);
  *param_3 = fStack_40 * fVar3;
  param_3[1] = fStack_30 * fVar3;
  param_3[2] = fStack_20 * fVar3;
  fVar4 = param_3[3];
  fVar1 = param_3[4];
  fVar3 = param_3[5];
  fVar2 = 1.0 / SQRT(fVar4 * fVar4 + fVar1 * fVar1 + fVar3 * fVar3);
  param_3[3] = fVar4 * fVar2;
  param_3[4] = fVar1 * fVar2;
  param_3[5] = fVar3 * fVar2;
  fVar4 = param_3[6];
  fVar3 = param_3[7];
  fVar1 = param_3[8];
  fVar2 = 1.0 / SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1);
  param_3[6] = fVar4 * fVar2;
  param_3[7] = fVar3 * fVar2;
  param_3[8] = fVar1 * fVar2;
  return;
}

