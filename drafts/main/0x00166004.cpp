//@flags: fpregO2
//! 0x00166004 sub_main_00166004
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005B0CD8;
extern int data_005B0D10;
extern int data_005B0D48;
extern "C" undefined4 * sub_main_00166004(int *param_1,int *param_2)
{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  
  if (param_1[5] == 0xc) {
    iVar8 = 0x10;
  }
  else {
    iVar8 = 8;
  }
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))(param_2,0x3c,4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
  }
  *puVar3 = 0x20000011;
  puVar3[1] = 0x4d495854;
  puVar3[2] = 0x5000000;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = *param_1;
  puVar3[7] = param_1[1];
  puVar3[8] = *(undefined4 *)(&data_005B0CD8 + param_1[5] * 4);
  puVar3[9] = *(undefined4 *)(&data_005B0D10 + param_1[5] * 4);
  puVar3[10] = param_1[2];
  puVar3[0xb] = 0;
  puVar3[0xc] = param_1[3];
  puVar3[0xd] = param_1[5];
  piVar4 = (int *)(**(code **)(*param_2 + 8))(param_2,0x20,4);
  if (piVar4 != (int *)0x0) {
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[5] = 0;
    piVar4[6] = 0;
    piVar4[7] = 0;
  }
  piVar4[4] = (int)param_2;
  *piVar4 = *param_1;
  iVar9 = 0;
  piVar4[1] = param_1[1];
  piVar4[6] = param_1[4];
  fVar10 = *(float *)(&data_005B0D48 + param_1[5] * 4);
  iVar11 = (u32)(fVar10 * 8.0);
  piVar4[5] = iVar11;
  iVar11 = *param_1;
  iVar7 = param_1[1];
  iVar1 = param_1[2];
  while (0 < iVar1) {
    fVar12 = (float)(int)(iVar11);
    fVar14 = (float)(int)(iVar7);
    iVar13 = (u32)(fVar10 * fVar12 * fVar14);
    iVar9 = iVar9 + iVar13;
    if (iVar11 == iVar8 && iVar7 == iVar8) {
      puVar3[10] = (param_1[2] - iVar1) + 1;
      break;
    }
    if (iVar8 < iVar11) {
      iVar11 = iVar11 / 2;
    }
    iVar1 = iVar1 + -1;
    if (iVar8 < iVar7) {
      iVar7 = iVar7 / 2;
    }
  }
  if (*(char *)((int)param_1 + 0x19) == '\0') {
    piVar4[2] = 0;
  }
  else {
    puVar5 = (undefined1 *)(**(code **)(*param_2 + 8))(param_2,iVar9,0x80);
    puVar2 = puVar5;
    iVar8 = iVar9;
    if ((char)param_1[6] != '\0') {
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
    }
    iVar8 = 0;
    if (puVar5 != (undefined1 *)0x0) {
      iVar8 = (int)puVar5 - (int)(piVar4 + 3);
    }
    piVar4[2] = iVar9;
    if (puVar5 != (undefined1 *)0x0) {
      piVar4[3] = iVar8;
      goto LAB_001662d8;
    }
  }
  piVar4[3] = 0;
LAB_001662d8:
  piVar6 = puVar3 + 0xe;
  if (piVar4 == (int *)0x0) {
    *piVar6 = 0;
  }
  else {
    *piVar6 = (int)piVar4 - (int)piVar6;
  }
  return puVar3;
}

