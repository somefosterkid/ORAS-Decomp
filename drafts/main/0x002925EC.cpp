//@flags: fpregO2
//! 0x002925EC sub_main_002925EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_00145D88(undefined4 *param_1,int param_2);
extern "C" uint * sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018B1A0(...);
extern "C" void sub_main_0018D88C(uint *param_1,uint param_2);
extern "C" undefined4 * sub_main_0024DC78(...);
extern "C" void sub_main_0030182C(int param_1);
extern "C" void sub_main_0056F34C();
extern u8 data_005DACB4[];
extern u8 data_006124E0[];
extern undefined4 data_005D831C[];
extern undefined4 data_005D99F4[];
extern "C" undefined4 * sub_main_002925EC(undefined4 *param_1)
{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5; uint *iVar5_p; uint *iVar5_p2;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 *piVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uStack_40;
  uint uStack_3c;
  undefined2 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  
  *param_1 = ((int)data_005D99F4);
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  puVar1 = (undefined4 *)sub_main_0018B1A0(param_1 + 2,0x8000);
  uVar17 = ((undefined4)data_005D831C);
  *puVar1 = ((undefined4)data_005D831C);
  *(undefined1 *)(puVar1 + 0xb) = 2;
  puVar1[0xd] = 0xffffffff;
  piVar18 = puVar1 + 0xe;
  *piVar18 = 0;
  puVar1[0xf] = 0;
  puVar1[0x10] = 0;
  uStack_40 = 0;
  puVar2 = (uint *)sub_main_00184910(0x180);
  uStack_3c = 0x20;
  *piVar18 = (int)puVar2;
  for (uVar11 = uStack_40; uVar11 != 0; uVar11 = uVar11 - 1) {
    if (puVar2 != (uint *)0x0) {
      *puVar2 = (uint)puVar1 & 0xffff0000;
      puVar2[1] = 0;
      puVar2[2] = 0;
    }
    puVar2 = puVar2 + 3;
  }
  puVar1[0xf] = *piVar18 + uStack_40 * 0xc;
  puVar1[0x10] = *piVar18 + 0x180;
  iVar3 = sub_main_0010018C(puVar1 + 0x13,((int)&sub_main_0056F34C),8,2);
  uStack_38 = 0;
  uStack_34 = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  uStack_40 = 0;
  uStack_3c = 0x20;
  puVar4 = (undefined2 *)sub_main_00184910(0x100);
  *(int *)(iVar3 + 0x10) = (int)puVar4;
  for (uVar11 = uStack_40; uVar11 != 0; uVar11 = uVar11 - 1) {
    if (puVar4 != (undefined2 *)0x0) {
      *puVar4 = uStack_38;
      *(undefined4 *)(puVar4 + 2) = uStack_34;
    }
    puVar4 = puVar4 + 4;
  }
  iVar5 = *(int *)(iVar3 + 0x10);
  *(int *)(iVar3 + 0x18) = iVar5 + 0x100;
  *(uint *)(iVar3 + 0x14) = iVar5 + uStack_40 * 8;
  puVar1 = (undefined4 *)sub_main_0018B1A0(iVar3 + 0x1c,0x10000);
  *puVar1 = uVar17;
  *(undefined1 *)(puVar1 + 0xb) = 2;
  puVar1[0xe] = ((int)data_005DACB4);
  puVar1 = (undefined4 *)sub_main_0018B1A0(puVar1 + 0x10,0x10000);
  *puVar1 = uVar17;
  *(undefined1 *)(puVar1 + 0xb) = 2;
  *(undefined1 *)(puVar1 + 0xd) = 0;
  puVar6 = (undefined4 *)sub_main_00184910(8);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
    puVar6[1] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
  }
  ((undefined4 * *)puVar1)[-1] = puVar6;
  puVar1[0xc] = 0;
  sub_main_00145D88(puVar6,(int)*(char *)(puVar1 + 0xd));
  puVar1 = (undefined4 *)sub_main_0018B1A0(puVar1 + 0xe,0x10000);
  *puVar1 = uVar17;
  *(undefined1 *)(puVar1 + 0xb) = 2;
  iVar3 = ((int)0x2AAAAAAB);
  puVar2 = puVar1 + -0x2a;
  uStack_40 = 2;
  puVar6 = puVar1 + -0x3a;
  iVar5 = (int)((ulonglong)
                ((longlong)((int)0x2AAAAAAB) * (longlong)(int)(puVar1[-0x28] - puVar1[-0x2a])) >> 0x20);
  if ((uint)((iVar5 >> 1) - (iVar5 >> 0x1f)) < 2) {
    iVar5 = (int)((ulonglong)
                  ((longlong)((int)0x2AAAAAAB) * (longlong)(int)(puVar1[-0x29] - puVar1[-0x2a])) >> 0x20
                 );
    uVar11 = (iVar5 >> 1) - (iVar5 >> 0x1f);
    uStack_3c = uVar11 + (uVar11 >> 1) + (uVar11 >> 3);
    if (uStack_3c < uVar11 + 0x20) {
      uStack_3c = uVar11 + 0x20;
    }
    puVar7 = &uStack_3c;
    if (uStack_3c < 3) {
      puVar7 = &uStack_40;
    }
    uVar11 = *puVar7;
    puVar8 = (undefined4 *)sub_main_00184910(uVar11 * 0xc);
    puVar14 = (undefined4 *)puVar1[-0x29];
    puVar10 = puVar8;
    for (puVar12 = (undefined4 *)*puVar2; puVar12 != puVar14; puVar12 = puVar12 + 3) {
      if (puVar10 != (undefined4 *)0x0) {
        uVar19 = puVar12[1];
        uVar20 = puVar12[2];
        *puVar10 = *puVar12;
        puVar10[1] = uVar19;
        puVar10[2] = uVar20;
      }
      puVar10 = puVar10 + 3;
    }
    uVar13 = *puVar2;
    uVar15 = puVar1[-0x29];
    if (uVar13 < uVar15) {
      iVar5 = (int)((ulonglong)((longlong)iVar3 * (longlong)(int)(uVar15 - uVar13)) >> 0x20);
      uVar9 = (iVar5 >> 1) - (iVar5 >> 0x1f) & 1;
    }
    else {
      uVar9 = 0;
    }
    iVar16 = (int)((ulonglong)((longlong)iVar3 * (longlong)(int)(uVar15 - uVar13)) >> 0x20);
    for (iVar5 = uVar9 + 1; iVar5 < ((iVar16 >> 1) - (iVar16 >> 0x1f)) + 1; iVar5 = iVar5 + 2) {
    }
    if (uVar13 != 0) {
      if (*(code **)(uVar13 - 8) == (code *)0x0) {
        sub_main_0030182C(uVar13 - 8);
      }
      else {
        (**(code **)(uVar13 - 8))();
      }
    }
    uVar13 = *puVar2;
    *puVar2 = (uint)puVar8;
    iVar3 = (int)((ulonglong)((longlong)iVar3 * (longlong)(int)(puVar1[-0x29] - uVar13)) >> 0x20);
    ((undefined4 * *)puVar1)[-0x29] = puVar8 + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 3;
    ((undefined4 * *)puVar1)[-0x28] = puVar8 + uVar11 * 3;
  }
  sub_main_0018D88C(puVar1 + -0x21,2);
  iVar3 = 0;
  do {
    puVar6[iVar3 + 0x28] = 0;
    iVar5_p = sub_main_00184910(0x118);
    puVar12 = (undefined4 *)0x0;
    if (iVar5_p != 0) {
      puVar12 = (undefined4 *)sub_main_0018B1A0(iVar5_p,0x10000);
      *puVar12 = uVar17;
      *(undefined1 *)(puVar12 + 0xb) = 2;
    }
    ((undefined4 * *)puVar6)[iVar3 + 0x13] = puVar12;
    *(undefined1 *)((int)puVar6 + iVar3 + 0x38) = 0;
    *(undefined1 *)((int)puVar6 + iVar3 + 0x3a) = 0;
    iVar5 = iVar3 + 1;
    *(undefined2 *)(puVar6 + iVar3 * 2 + 0x15) = 0;
    puVar6[iVar3 * 2 + 0x16] = 0;
    iVar3 = iVar5;
  } while (iVar5 < 2);
  iVar5_p2 = sub_main_00184910(0x34);
  iVar3 = ((int)data_006124E0);
  if (iVar5_p2 == 0) {
    puVar1[0xc] = 0;
  }
  else {
    sub_main_00186220(auStack_30,((int *)"T"));
    puVar10 = (undefined4 *)sub_main_0024DC78(iVar5_p2,auStack_30,*(undefined4 *)(iVar3 + 0xf4));
    puVar12 = data_005D99F4;
    *(undefined4 * *)puVar10 = data_005D831C;
    puVar10[0xb] = 0;
    uVar17 = puVar12[1];
    puVar10[9] = *puVar12;
    puVar10[10] = uVar17;
    ((undefined4 * *)puVar1)[0xc] = puVar10;
    sub_main_0018627C(auStack_30);
  }
  iVar3 = *(int *)(iVar3 + 0x100);
  if (iVar3 != -0x80000000) {
    *(int *)(puVar1[0xc] + 0x20) = iVar3;
  }
  return puVar6;
}

