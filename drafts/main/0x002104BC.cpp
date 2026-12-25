//@flags: fpregO2
//! 0x002104BC sub_main_002104BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_002B0A90(...);
extern "C" int sub_main_002B0ACC(...);
extern "C" int * sub_main_002B0B28(...);
extern u8 data_005DAC48[];
extern int data_002107E4;
extern "C" void sub_main_002104BC(u8 *param_1,int *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 auStack_30 [3];
  
  sub_main_001736A0(auStack_30,param_1 + 0x2c);
  iVar2 = data_002107E4;
  piVar8 = (int *)(param_1 + 0x20);
  if (piVar8 != param_2) {
    puVar5 = (undefined4 *)*piVar8;
    puVar9 = *(undefined4 **)(param_1 + 0x24);
    puVar6 = (undefined4 *)*param_2;
    iVar1 = (int)((ulonglong)((longlong)data_002107E4 * (longlong)((int)puVar9 - (int)puVar5)) >>
                 0x20);
    uVar4 = (iVar1 >> 3) - (iVar1 >> 0x1f);
    iVar1 = (int)((ulonglong)((longlong)data_002107E4 * (longlong)(param_2[2] - (int)puVar6)) >>
                 0x20);
    if ((uint)((iVar1 >> 3) - (iVar1 >> 0x1f)) < uVar4) {
      iVar2 = (int)((ulonglong)((longlong)data_002107E4 * (longlong)(param_2[1] - (int)puVar6)) >>
                   0x20);
      uVar3 = (iVar2 >> 3) - (iVar2 >> 0x1f);
      uVar11 = uVar3 + (uVar3 >> 1) + (uVar3 >> 3);
      if (uVar11 < uVar3 + 0x20) {
        uVar11 = uVar3 + 0x20;
      }
      if (uVar11 <= uVar4) {
        uVar11 = uVar4;
      }
      puVar9 = (undefined4 *)sub_main_00184910(uVar11 * 0x14);
      puVar10 = *(undefined4 **)(param_1 + 0x24);
      puVar6 = puVar9;
      for (puVar5 = (undefined4 *)*piVar8; puVar5 != puVar10; puVar5 = puVar5 + 5) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar5;
          *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(puVar5 + 1);
          *(undefined1 *)((int)puVar6 + 5) = *(undefined1 *)((int)puVar5 + 5);
          sub_main_002B0A90(puVar6 + 2,puVar5 + 2);
        }
        puVar6 = puVar6 + 5;
      }
      iVar7 = param_2[1];
      iVar1 = data_002107E4;
      for (iVar2 = *param_2; data_002107E4 = iVar1, iVar2 != iVar7; iVar2 = iVar2 + 0x14) {
        sub_main_002B0ACC(iVar2 + 8);
        iVar1 = data_002107E4;
      }
      sub_main_00160F18(*param_2);
      *param_2 = (int)puVar9;
      iVar2 = (int)((ulonglong)((longlong)iVar1 * (longlong)(*(int *)(param_1 + 0x24) - *piVar8)) >>
                   0x20);
      puVar5 = puVar9 + uVar11 * 5;
      param_2[1] = (int)(puVar9 + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 5);
    }
    else {
      iVar1 = (int)((ulonglong)((longlong)data_002107E4 * (longlong)(param_2[1] - (int)puVar6)) >>
                   0x20);
      uVar11 = (iVar1 >> 3) - (iVar1 >> 0x1f);
      if (uVar11 < uVar4) {
        puVar9 = puVar5 + uVar11 * 5;
        for (; puVar5 != puVar9; puVar5 = puVar5 + 5) {
          *puVar6 = *puVar5;
          *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(puVar5 + 1);
          *(undefined1 *)((int)puVar6 + 5) = *(undefined1 *)((int)puVar5 + 5);
          sub_main_002B0B28(puVar6 + 2,puVar5 + 2);
          puVar6 = puVar6 + 5;
        }
        iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)(*(int *)(param_1 + 0x24) - *piVar8))
                     >> 0x20);
        param_2[1] = *param_2 + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
        puVar9 = *(undefined4 **)(param_1 + 0x24);
        puVar5 = (undefined4 *)(*param_2 + uVar11 * 0x14);
        for (puVar6 = (undefined4 *)(*piVar8 + uVar11 * 0x14); puVar6 != puVar9; puVar6 = puVar6 + 5
            ) {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar6;
            *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(puVar6 + 1);
            *(undefined1 *)((int)puVar5 + 5) = *(undefined1 *)((int)puVar6 + 5);
            sub_main_002B0A90(puVar5 + 2,puVar6 + 2);
          }
          puVar5 = puVar5 + 5;
        }
        goto LAB_00210584;
      }
      for (; puVar5 != puVar9; puVar5 = puVar5 + 5) {
        *puVar6 = *puVar5;
        *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(puVar5 + 1);
        *(undefined1 *)((int)puVar6 + 5) = *(undefined1 *)((int)puVar5 + 5);
        sub_main_002B0B28(puVar6 + 2,puVar5 + 2);
        puVar6 = puVar6 + 5;
      }
      puVar5 = (undefined4 *)param_2[1];
      for (; puVar6 != puVar5; puVar6 = puVar6 + 5) {
        sub_main_002B0ACC(puVar6 + 2);
      }
      iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)(*(int *)(param_1 + 0x24) - *piVar8)) >>
                   0x20);
      puVar5 = (undefined4 *)(*param_2 + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14);
      param_2[1] = (int)puVar5;
    }
    param_2[2] = (int)puVar5;
  }
LAB_00210584:
  iVar1 = *(int *)(param_1 + 0x24);
  iVar7 = *(int *)(param_1 + 0x20);
  iVar2 = iVar7;
  if (iVar7 != iVar1) {
    do {
      sub_main_002B0ACC(iVar2 + 8);
      iVar2 = iVar2 + 0x14;
    } while (iVar2 != iVar1);
    iVar2 = (int)((ulonglong)((longlong)data_002107E4 * (longlong)(iVar1 - iVar7)) >> 0x20);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * -0x14;
  }
  auStack_30[0] = ((int)data_005DAC48);
  *(undefined1 *)(param_1 + 0x70) = 0;
  sub_main_0017363C(auStack_30);
  return;
}

