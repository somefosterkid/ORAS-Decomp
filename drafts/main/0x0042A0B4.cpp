//! 0x0042A0B4 sub_main_0042A0B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0010F394(void);
extern "C" void sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" int * sub_main_00173F0C(byte *param_1,uint param_2,uint param_3);
extern "C" undefined8 sub_main_002AB204(void);
extern "C" char sub_main_004B130C(void);
extern uint data_00681EA0[];
extern u8 data_00686EA0[];
extern u8 data_00617970[];
extern u8 data_0042A3B8[];
extern uint data_0042A3BC[];
extern u8 data_0067CEA0[];
extern int data_0042A3C4;
extern undefined4 data_0042A3CC;
extern undefined4 data_005A5F20;
extern u8 data_0042A3F8[];
extern int data_0042A3FC[];
extern u32 data_0042A400;
extern int data_0042A404;
extern int data_0042A408;
extern undefined4 data_0042A40C;
extern "C" undefined8 sub_main_0042A0B4(int *param_1,ushort *param_2,int *param_3)
{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  
  iVar10 = ((int)data_0067CEA0);
  piVar7 = (int *)*data_00681EA0;
  piVar9 = param_3;
  if (piVar7 != param_1) {
    piVar9 = (int *)data_00681EA0[1];
  }
  if (piVar7 != param_1 && piVar9 != param_1) {
    if ((int *)data_00681EA0[2] != param_1) {
      piVar7 = (int *)data_00681EA0[3];
    }
    puVar5 = data_00681EA0;
    if ((int *)data_00681EA0[2] != param_1 && piVar7 != param_1) goto LAB_0042a01c;
  }
  if (*(int **)(data_00686EA0 + 0x18) == param_1) {
    uVar13 = 0;
  }
  else if (*(int **)(data_00617970 + 0x34) == param_1) {
    uVar13 = 1;
  }
  else if (*(int **)(data_0042A3B8 + 0x50) == param_1) {
    uVar13 = 2;
  }
  else {
    piVar7 = (int *)data_0042A3BC[0x1b];
    puVar5 = data_0042A3BC;
    if (piVar7 != param_1) goto LAB_0042a01c;
    uVar13 = 3;
  }
  if (*(char *)(*(int *)(((int)data_0067CEA0) + 0x60) + 0x20) == '\a') {
    cVar1 = (**(code **)(**(int **)(((int)data_0067CEA0) + 0x24) + 0x38))(*(int **)(((int)data_0067CEA0) + 0x24));
  }
  else {
    uVar15 = sub_main_0010F394();
    puVar5 = (uint *)0x0;
    piVar7 = (int *)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 == 0) goto LAB_0042a01c;
    uVar15 = sub_main_002AB204();
    piVar7 = (int *)((ulonglong)uVar15 >> 0x20);
    puVar5 = (uint *)0x0;
    if ((int)uVar15 == 0) goto LAB_0042a01c;
    cVar1 = sub_main_004B130C();
  }
  piVar9 = (int *)sub_main_00173F0C((byte *)(param_2 + 1),(int)param_3 - 2,data_0042A3C4);
  piVar7 = (int *)(uint)*param_2;
  uVar3 = data_005A5F20;
  uVar6 = data_0042A3CC;
  if (piVar7 != piVar9) goto sub_main_0014EA9C;
  if (3 < uVar13) {
    uVar6 = 0x300;
    goto sub_main_0014EA9C;
  }
  puVar4 = *(undefined4 **)(*(int *)(iVar10 + 0x60) + 0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    puVar5 = (uint *)0x1;
    if (*(char *)((int)param_2 + 0x11) == '\x01') goto LAB_0042a01c;
  }
  else {
    uVar15 = (**(code **)*puVar4)(puVar4,param_1,param_2,param_3);
    piVar7 = (int *)((ulonglong)uVar15 >> 0x20);
    puVar5 = (uint *)uVar15;
    if (puVar5 != (uint *)0x0) goto LAB_0042a01c;
  }
  if (*(char *)((int)param_2 + 0x11) != '\x02') {
    uVar3 = data_005A5F20;
    uVar6 = 0x310;
    goto sub_main_0014EA9C;
  }
  if (param_2[1] != 0) {
    *(char *)(data_0042A3F8 + uVar13) = (char)*(undefined4 *)(param_2 + 2);
    *(byte *)(iVar10 + 3) = *(byte *)(iVar10 + 3) | (byte)(1 << uVar13);
  }
  piVar7 = data_0042A3FC;
  if (cVar1 == (char)param_2[4]) {
    *(char *)((int)data_0042A3FC + uVar13) = (char)param_2[6];
    bVar2 = *(byte *)(iVar10 + 2) | 1;
LAB_00429f2c:
    *(byte *)(iVar10 + 2) = bVar2;
  }
  else {
    if (cVar1 == *(char *)((int)param_2 + 9)) {
      *(undefined1 *)((int)data_0042A3FC + uVar13) = *(undefined1 *)((int)param_2 + 0xd);
      bVar2 = *(byte *)(iVar10 + 2) | 2;
      goto LAB_00429f2c;
    }
    if (cVar1 == (char)param_2[5]) {
      *(char *)((int)data_0042A3FC + uVar13) = (char)param_2[7];
      bVar2 = *(byte *)(iVar10 + 2) | 4;
      goto LAB_00429f2c;
    }
    if (cVar1 == *(char *)((int)param_2 + 0xb)) {
      *(undefined1 *)((int)data_0042A3FC + uVar13) = *(undefined1 *)((int)param_2 + 0xf);
      bVar2 = *(byte *)(iVar10 + 2) | 8;
      goto LAB_00429f2c;
    }
  }
  iVar10 = data_0042A408;
  puVar5 = (uint *)(uint)param_2[1];
  if (puVar5 != (uint *)0x0) {
    iVar12 = data_0042A404 + uVar13 * data_0042A400 * 4;
    iVar8 = 0;
    do {
      iVar11 = iVar8 + 0x14;
      iVar8 = iVar8 + 1;
      *(undefined1 *)(*(int *)(iVar12 + 0x5008) + iVar12 + 4) =
           *(undefined1 *)((int)param_2 + iVar11);
      iVar11 = *(int *)(iVar12 + 0x5008) + 1;
      iVar14 = (int)((ulonglong)((longlong)iVar10 * (longlong)iVar11) >> 0x20);
      *(int *)(iVar12 + 0x5008) = iVar11 + ((iVar14 >> 0xd) - (iVar14 >> 0x1f)) * -0x5000;
    } while ((u32)iVar8 < (u32)((int)puVar5));
    iVar10 = *(int *)(iVar12 + 0x500c) + (int)puVar5;
    piVar7 = (int *)(iVar12 + 0x500c);
    *piVar7 = iVar10;
    puVar5 = (uint *)((int)puVar5 + *(int *)(iVar12 + 0x5014));
    *(uint **)(iVar12 + 0x5014) = puVar5;
    if (0x4fff < iVar10) {
      uVar3 = data_0042A40C;
      uVar6 = 0x7b;
sub_main_0014EA9C:
      return ((ulonglong)(uVar6) << 32 | (ulonglong)(u32)(uVar3));
    }
  }
LAB_0042a01c:
  return ((ulonglong)(piVar7) << 32 | (ulonglong)(u32)(puVar5));
}

