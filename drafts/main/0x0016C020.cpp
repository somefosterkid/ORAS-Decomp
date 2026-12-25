//@flags: fpregO2
#include <math.h>
//! 0x0016C020 sub_main_0016C020
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00100B7E(undefined4 param_1);
extern "C" uint sub_main_0018848C(uint param_1);
extern "C" float sub_main_001884B8(...);
extern int data_005BF6AC;
extern int data_005BF6BC;
extern int data_005BF6CC;
extern "C" float sub_main_0016C020(float param_1)
{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  
  bVar2 = false;
  if (0x1e500000 < (int)param_1 * 2 + 0x99000000U) {
    if ((~(uint)param_1 & 0x7fffffff) >> 0x17 == 0) {
      if (param_1 == -INFINITY) {
        param_1 = 0.0;
      }
      else {
        param_1 = param_1 + param_1;
      }
      return param_1;
    }
    if ((uint)((int)param_1 * 2) < 0x67000000) {
      return 1.0;
    }
    if (0x85a00000 < (uint)((int)param_1 << 1)) {
      uVar4 = sub_main_00100B7E(2);
      if (((uint)param_1 & 0x80000000) == 0) {
        return INFINITY;
      }
      fVar5 = (float)sub_main_001884B8(uVar4);
      return fVar5;
    }
    bVar2 = true;
  }
  if (((uint)param_1 & 0x80000000) == 0) {
    fVar5 = 0.5;
  }
  else {
    fVar5 = -0.5;
  }
  { f32 fma0 = param_1 * 5.77078; uVar6 = (uint)(fVar5 + fma0); }
  uVar3 = uVar6 & 3;
  fVar5 = (float)(int)(uVar6);
  fVar5 = (param_1 - fVar5 * 0.17327881) - fVar5 * 7.986546e-06;
  iVar1 = (int)uVar6 >> 2;
  fVar5 = *(float *)(&data_005BF6BC + uVar3 * 4) +
          *(float *)(&data_005BF6CC + uVar3 * 4) *
          (fVar5 * (fVar5 * (fVar5 * 0.04168231 + 0.16672924) + 0.49999997) + 0.99999994) * fVar5 +
          *(float *)(&data_005BF6AC + uVar3 * 4);
  if (!bVar2) {
    fVar7 = (float)(int)(iVar1);
    fVar7 = (float)(u32)(fVar7 * 8388608.0 + 1.0653532e+09);
    return fVar7 * fVar5;
  }
  fVar5 = (float)((iVar1 - iVar1 / 2) * 0x800000 + 0x3f800000) *
          (float)((iVar1 / 2) * 0x800000 + 0x3f800000) * fVar5;
  if (fVar5 == 0.0) {
    sub_main_00100B7E(2);
    fVar5 = (float)sub_main_001884B8();
    return fVar5;
  }
  if (fVar5 == INFINITY) {
    sub_main_00100B7E(2);
    return INFINITY;
  }
  uVar3 = sub_main_0018848C((uint)fVar5);
  if (uVar3 == 4) {
    sub_main_001884B8();
  }
  return fVar5;
}

