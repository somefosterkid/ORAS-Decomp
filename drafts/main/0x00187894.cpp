//! 0x00187894 sub_main_00187894
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0018C860(...);
extern "C" void sub_main_0018C968(...);
extern float data_00187B94;
extern float data_005BB2E8;
extern float data_00187B9C[];
extern u8 data_0068F8F8[];
extern "C" void sub_main_00187894(u8 *param_1,int param_2,float *param_3)
{
  char cVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  
  pfVar2 = data_00187B9C;
  fVar6 = *(float *)(param_1 + 0x44);
  fVar10 = data_00187B94;
  if ((fVar6 <= data_00187B94) && (fVar10 = data_005BB2E8, data_005BB2E8 <= fVar6)) {
    fVar10 = fVar6;
  }
  fVar11 = *(float *)(param_1 + 0x48);
  fVar6 = data_00187B94;
  if (((int)fVar11 < 0x3f800001) && (fVar6 = fVar11, fVar11 <= data_005BB2E8)) {
    fVar6 = data_005BB2E8;
  }
  fVar12 = *(float *)(param_1 + 0x4c);
  fVar11 = data_00187B94;
  if (((int)fVar12 < 0x3f800001) && (fVar11 = fVar12, fVar12 <= data_005BB2E8)) {
    fVar11 = data_005BB2E8;
  }
  uStack_40 = 0;
  uStack_3f = 0;
  uStack_3e = 0;
  uVar8 = ((ulonglong)(data_005BB2E8) << 32 | (ulonglong)(u32)(data_005BB2E8));
  switch(*(undefined1 *)(param_1 + 0x2d)) {
  case 1:
    goto code_r0x00187a28;
  case 2:
    uStack_3f = 1;
    uStack_3e = 1;
    break;
  case 3:
    uStack_40 = 1;
    break;
  case 4:
    uStack_40 = 1;
    goto code_r0x00187a28;
  case 5:
    uStack_40 = 1;
    uStack_3f = 1;
    uStack_3e = 1;
    break;
  case 6:
    uStack_40 = 2;
    break;
  case 7:
    uStack_40 = 2;
code_r0x00187a28:
    uStack_3f = 1;
    break;
  case 8:
    uStack_40 = 2;
    uStack_3f = 1;
    uStack_3e = 1;
  }
  uStack_3d = *(undefined1 *)(param_1 + 0x23);
  cVar1 = *(char *)(data_0068F8F8 + 1);
  if (cVar1 == '\0') {
    fVar12 = *data_00187B9C;
    sub_main_0018C860(&uStack_40);
    uVar8 = ((ulonglong)(fVar12) << 32 | (ulonglong)(u32)(fVar12));
  }
  else {
    fVar12 = data_005BB2E8;
    fVar4 = data_005BB2E8;
    if (cVar1 == '\x01' || cVar1 == '\x02') {
      if ((*(int *)(param_1 + 8) < 2) || (*(char *)(param_1 + 0x2c) != '\x01')) {
        fVar5 = *(float *)(param_1 + 0x30);
        if (*(int *)(param_1 + 8) == 2) {
          if (param_2 == 0) {
            fVar5 = fVar5 - data_00187B94;
          }
          else if (param_2 == 1) {
            fVar5 = fVar5 + data_00187B94;
          }
        }
        fVar7 = fVar5;
        sub_main_0018C860(&uStack_40);
        fVar7 = *pfVar2 - fVar7;
        sub_main_0018C860(&uStack_40);
        uVar8 = ((ulonglong)(fVar5) << 32 | (ulonglong)(u32)(fVar7));
      }
      else if (param_2 == 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x30);
        sub_main_0018C860(&uStack_40);
        uVar8 = ((ulonglong)(uVar3) << 32 | (ulonglong)(u32)((int)uVar8));
      }
      else if (param_2 == 1) {
        fVar7 = *data_00187B9C - *(float *)(param_1 + 0x30);
        fVar5 = data_005BB2E8;
        sub_main_0018C860(&uStack_40);
        uVar8 = ((ulonglong)(fVar5) << 32 | (ulonglong)(u32)(fVar7));
      }
    }
    if (cVar1 != '\x01') {
      if (cVar1 == '\x02') {
        fVar12 = *(float *)(param_1 + 0x34);
        sub_main_0018C968(&uStack_40);
        fVar4 = pfVar2[2] - *(float *)(param_1 + 0x34);
        sub_main_0018C968(&uStack_40);
      }
      goto LAB_00187b9c;
    }
  }
  fVar12 = pfVar2[1];
  sub_main_0018C968(&uStack_40);
  fVar4 = pfVar2[2];
  sub_main_0018C968(&uStack_40);
LAB_00187b9c:
  fVar9 = (float)((ulonglong)uVar8 >> 0x20);
  fVar7 = fVar12 * fVar9;
  fVar12 = fVar12 * (float)uVar8;
  fVar5 = fVar4 * (float)uVar8;
  fVar4 = fVar4 * fVar9;
  *param_3 = fVar7 * fVar10;
  param_3[4] = fVar6 * fVar7;
  param_3[1] = fVar12 * fVar10;
  param_3[5] = fVar6 * fVar12;
  param_3[0xb] = fVar11 * fVar5;
  param_3[8] = fVar11 * fVar7;
  param_3[9] = fVar11 * fVar12;
  param_3[10] = fVar11 * fVar4;
  param_3[2] = fVar4 * fVar10;
  param_3[3] = fVar5 * fVar10;
  param_3[6] = fVar6 * fVar4;
  param_3[7] = fVar6 * fVar5;
  return;
}

