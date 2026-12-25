//! 0x001D5844 sub_main_001D5844
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int ABS(int x) { return x < 0 ? -x : x; }
static inline u32 ABS(u32 x) { return (s32)x < 0 ? 0u - x : x; }
static inline float ABS(float x) { return fabsf(x); }
static inline double ABS(double x) { return fabs(x); }

extern "C" undefined4 sub_main_001D5844(float param_1,float param_2,float param_3,float param_4,float param_5, float param_6,float param_7,float param_8,float *param_9)
{
  float param_1_c = param_1;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = 0.0;
  param_9[1] = -1.0;
  *param_9 = -1.0;
  if (param_1_c == param_3 && (param_1_c == param_3 && param_5 == param_7)) {
    return 0;
  }
  if (param_2 == param_4 && param_6 == param_8) {
    return 0;
  }
  fVar2 = fVar3;
  fVar4 = fVar3;
  if (param_1_c != param_3) {
    fVar4 = (param_4 - param_2) / (param_3 - param_1_c);
    if (param_5 == param_7) {
      *param_9 = param_5;
    }
    fVar2 = param_2 - param_1_c * fVar4;
    if (param_5 == param_7) {
      fVar2 = fVar2 + fVar4 * param_5;
      goto LAB_001d5940;
    }
  }
  fVar5 = fVar3;
  if (param_5 != param_7) {
    fVar5 = (param_8 - param_6) / (param_7 - param_5);
    fVar3 = param_6 - param_5 * fVar5;
    if (param_1_c == param_3) {
      *param_9 = param_1_c;
      param_9[1] = fVar3 + fVar5 * param_1_c;
      return 1;
    }
  }
  if (fVar4 == fVar5) {
    return 0;
  }
  fVar1 = (fVar3 - fVar2) / (fVar4 - fVar5);
  *param_9 = fVar1;
  if (ABS(fVar5) < ABS(fVar4)) {
    param_9[1] = fVar3 + fVar5 * fVar1;
    return 1;
  }
  fVar2 = fVar2 + fVar4 * fVar1;
LAB_001d5940:
  param_9[1] = fVar2;
  return 1;
}

