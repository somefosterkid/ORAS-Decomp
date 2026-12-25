//@flags: fpreg
//! 0x0014582C sub_main_0014582C
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
extern "C" void sub_main_00164794(void);
extern "C" void sub_main_00169198(int, float *);
extern "C" void sub_main_0016C020(void);
extern "C" void sub_main_0016C250(void);
extern "C" void sub_main_00173EB0(void);
extern "C" void sub_main_0014582C(undefined4 param_1,int *param_2)
{
  float *pfVar1;
  s8 iVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  undefined8 in_d8;
  undefined8 in_d9;
  undefined8 in_d10;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar12;
  float fStack_98;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  pfVar1 = &fStack_98;
  iVar2 = *param_2;
  fVar8 = (float)*(f32 *)(param_2 + 1);
  fVar10 = (float)*(f32 *)(param_2 + 2);
  if (iVar2 == 0) {
    undefined4 uStack_88;
    undefined4 uStack_8c;
    undefined4 uStack_90;
    undefined4 uStack_94;
    fVar8 = (float)*(f32 *)(param_2 + 3) * 0.0500000007f;
    fVar10 = 10.0f;
    uVar12 = ((undefined4)0x0);
    sub_main_0016C250();
    fVar10 = fVar10 * fVar8;
    sub_main_0016C020();
    fStack_98 = fVar10;
    uStack_94 = uVar12;
    uStack_90 = uVar12;
    uStack_8c = uVar12;
    uStack_88 = uVar12;
    goto LAB_0014550c;
  }
  if (6 < iVar2) {
    float fVar13;
    float fVar11;
    float fVar7;
    float fVar5;
    fVar7 = (float)*(f32 *)(param_2 + 3) * 0.0250000004f;
    fVar3 = 10.0f;
    fVar4 = 6.28318548f;
    fVar6 = 3.05548783e-05f;
    fVar9 = (-2.0f);
    fVar11 = 40.7436638f;
    fVar5 = 1.0f;
    fVar13 = 2.0f;
    sub_main_0016C250();
    fVar3 = fVar3 * fVar7;
    sub_main_0016C020();
    fVar11 = fVar8 * fVar4 * fVar6 * fVar11;
    fVar8 = fVar11;
    sub_main_00164794();
    sub_main_00173EB0();
    fVar4 = fVar11 / (fVar10 * fVar13);
    fVar10 = SQRT(fVar3) / fVar10;
    switch (iVar2) {
    case 7: {
      in_d8 = ((ulonglong)(fVar5 + fVar4 * fVar3) << 32 | (ulonglong)(u32)(fVar4 / fVar3 + fVar5));
      in_d9 = ((ulonglong)(fVar5 - fVar4 / fVar3) << 32 | (ulonglong)(u32)(fVar8 * fVar9));
      in_d10 = ((ulonglong)(fVar8 * fVar9) << 32 | (ulonglong)(u32)(fVar5 - fVar4 * fVar3));
      break;
    }
    case 8: {
      fVar6 = fVar3 + fVar5;
      fVar5 = fVar3 - fVar5;
      fVar4 = fVar6 - fVar5 * fVar8;
      fVar7 = fVar6 + fVar5 * fVar8;
      in_d9 = ((ulonglong)(fVar7 - fVar10 * fVar11) << 32 | (ulonglong)(u32)((fVar5 - fVar6 * fVar8) * fVar3 * fVar13));
      in_d10 = ((ulonglong)((fVar5 + fVar6 * fVar8) * fVar9) << 32 | (ulonglong)(u32)((fVar4 - fVar10 * fVar11) * fVar3));
      in_d8 = ((ulonglong)((fVar4 + fVar10 * fVar11) * fVar3) << 32 | (ulonglong)(u32)(fVar7 + fVar10 * fVar11));
      break;
    }
    case 9: {
      fVar6 = fVar3 + fVar5;
      fVar5 = fVar3 - fVar5;
      fVar4 = fVar6 + fVar5 * fVar8;
      fVar7 = fVar6 - fVar5 * fVar8;
      in_d9 = ((ulonglong)(fVar7 - fVar10 * fVar11) << 32 | (ulonglong)(u32)((fVar5 + fVar6 * fVar8) * fVar3 * fVar9));
      in_d10 = ((ulonglong)((fVar5 - fVar6 * fVar8) * fVar13) << 32 | (ulonglong)(u32)((fVar4 - fVar10 * fVar11) * fVar3));
      in_d8 = ((ulonglong)((fVar4 + fVar10 * fVar11) * fVar3) << 32 | (ulonglong)(u32)(fVar7 + fVar10 * fVar11));
      break;
    }
    }
    goto LAB_001454e8;
  }
  fVar9 = fVar8 * 6.28318548f * 3.05548783e-05f * 40.7436638f;
  fVar8 = (-2.0f);
  fVar3 = 1.0f;
  fVar4 = fVar9;
  uVar12 = ((undefined4)0x0);
  fVar6 = 2.0f;
  sub_main_00164794();
  sub_main_00173EB0();
  fVar10 = fVar9 / (fVar10 * fVar6);
  if (iVar2 == 1) {
    in_d9 = ((ulonglong)(fVar3 - fVar10) << 32 | (ulonglong)(u32)(fVar3 - fVar4));
    in_d8 = ((ulonglong)((fVar3 - fVar4) * 0.5f) << 32 | (ulonglong)(u32)(fVar10 + fVar3));
LAB_00145474:
    in_d10 = ((ulonglong)(fVar4 * fVar8) << 32 | (ulonglong)(u32)((int)((ulonglong)in_d8 >> 0x20)));
  }
  else {
    if (iVar2 == 2) {
      in_d9 = ((ulonglong)(fVar3 - fVar10) << 32 | (ulonglong)(u32)((-1.0f) - fVar4));
      in_d8 = ((ulonglong)((fVar4 + fVar3) * 0.5f) << 32 | (ulonglong)(u32)(fVar10 + fVar3));
      goto LAB_00145474;
    }
    if (iVar2 == 3) {
      in_d10 = ((ulonglong)(fVar4 * fVar8) << 32 | (ulonglong)(u32)(fVar9 * (-0.5f)));
      in_d8 = ((ulonglong)(fVar9 * 0.5f) << 32 | (ulonglong)(u32)(fVar10 + fVar3));
      in_d9 = ((ulonglong)(fVar3 - fVar10) << 32 | (ulonglong)(u32)(uVar12));
    }
    else if (iVar2 == 4) {
      in_d8 = ((ulonglong)(fVar10) << 32 | (ulonglong)(u32)(fVar10 + fVar3));
      in_d9 = ((ulonglong)(fVar3 - fVar10) << 32 | (ulonglong)(u32)(uVar12));
      in_d10 = ((ulonglong)(fVar4 * fVar8) << 32 | (ulonglong)(u32)(-fVar10));
    }
    else {
      if (iVar2 == 5) {
        in_d8 = ((ulonglong)(fVar3) << 32 | (ulonglong)(u32)(fVar10 + fVar3));
        in_d9 = ((ulonglong)(fVar3 - fVar10) << 32 | (ulonglong)(u32)(fVar4 * fVar8));
      }
      else {
        if (iVar2 != 6) goto LAB_001454e8;
        fVar6 = fVar3 - fVar10;
        fVar3 = fVar10 + fVar3;
        in_d8 = ((ulonglong)(fVar6) << 32 | (ulonglong)(u32)(fVar3));
        in_d9 = ((ulonglong)(fVar6) << 32 | (ulonglong)(u32)(fVar4 * fVar8));
      }
      in_d10 = ((ulonglong)((int)in_d9) << 32 | (ulonglong)(u32)(fVar3));
    }
  }
LAB_001454e8:
  fStack_54 = (float)in_d8;
  fStack_64 = (float)((ulonglong)in_d8 >> 0x20) / fStack_54;
  pfVar1 = &fStack_64;
  fStack_60 = (float)in_d9 / fStack_54;
  fStack_5c = (float)in_d10 / fStack_54;
  fStack_58 = (float)((ulonglong)in_d10 >> 0x20) / fStack_54;
  fStack_54 = (float)((ulonglong)in_d9 >> 0x20) / fStack_54;
LAB_0014550c:
  sub_main_00169198(param_1,pfVar1);
  return;
}

