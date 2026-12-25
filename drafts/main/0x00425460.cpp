//@flags: fpreg
//! 0x00425460 sub_main_00425460
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_0055DB00(...);
extern "C" int * sub_main_005726B4(...);
extern int data_0042586C;
extern int data_00425870;
extern "C" void sub_main_00425460(u8 *param_1,int param_2)
{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int xo_r1;
  int xo_r1_00;
  ulonglong xo_r1_01_64;
  int xo_r1_02;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint *puVar16;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  
  if (*(char *)(param_1 + 4) == '\0') {
    return;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (piVar2 != (int *)0x0) {
    param_2 = piVar2[2];
  }
  if (piVar2 != (int *)0x0 && param_2 != 0) {
    (**(code **)(*piVar2 + 0x20))(piVar2);
    param_2 = xo_r1;
  }
  iVar6 = data_0042586C;
  puVar15 = *(undefined4 **)(param_1 + 0x44);
  if (puVar15 != (undefined4 *)0x0) {
    puVar9 = (undefined4 *)puVar15[1];
    puVar13 = (undefined4 *)*puVar15;
    puVar10 = puVar13;
    if (puVar13 == puVar9) {
LAB_004251b4:
      piVar2 = *(int **)(param_1 + 0x44);
      puVar10 = (undefined4 *)piVar2[1];
      for (puVar15 = (undefined4 *)*piVar2; puVar15 != puVar10; puVar15 = puVar15 + 6) {
        (**(code **)*puVar15)(puVar15);
      }
      sub_main_00160F18(*piVar2);
      _ZN24Unk_main_vtable_005D6018dlEPv(piVar2);
      param_2 = xo_r1_00;
    }
    else {
      do {
        (**(code **)*puVar10)(puVar10);
        puVar10 = puVar10 + 6;
      } while (puVar10 != puVar9);
      iVar3 = (int)((ulonglong)((longlong)iVar6 * (longlong)((int)puVar9 - (int)puVar13)) >> 0x20);
      param_2 = iVar3 >> 2;
      puVar15[1] = puVar15[1] + (param_2 - (iVar3 >> 0x1f)) * -0x18;
      if (*(int *)(param_1 + 0x44) != 0) goto LAB_004251b4;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  puVar16 = *(uint **)(param_1 + 0x30);
  if (puVar16 != (uint *)0x0) {
    uVar5 = puVar16[1];
    uVar7 = *puVar16;
    if (uVar7 == uVar5) {
LAB_004252a4:
      puVar16 = *(uint **)(param_1 + 0x30);
      uVar5 = puVar16[1];
      uVar7 = *puVar16;
      if (uVar7 < uVar5) {
        iVar3 = (int)((ulonglong)((longlong)iVar6 * (longlong)(int)(uVar5 - uVar7)) >> 0x20);
        uVar4 = (iVar3 >> 1) - (iVar3 >> 0x1f) & 1;
      }
      else {
        uVar4 = 0;
      }
      iVar3 = uVar4 + 1;
      iVar11 = (int)((ulonglong)((longlong)iVar6 * (longlong)(int)(uVar5 - uVar7)) >> 0x20);
      if (iVar3 < ((iVar11 >> 1) - (iVar11 >> 0x1f)) + 1) {
        iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)(int)(uVar5 - uVar7)) >> 0x20);
        do {
          iVar3 = iVar3 + 2;
        } while (iVar3 < ((iVar6 >> 1) - (iVar6 >> 0x1f)) + 1);
      }
      sub_main_00160F18(uVar7);
      xo_r1_01_64 = _ZN24Unk_main_vtable_005D6018dlEPv(puVar16);
      param_2 = (u32)(xo_r1_01_64 >> 32);
    }
    else {
      if (uVar7 < uVar5) {
        iVar3 = (int)((ulonglong)((longlong)iVar6 * (longlong)(int)(uVar5 - uVar7)) >> 0x20);
        uVar4 = (iVar3 >> 1) - (iVar3 >> 0x1f) & 1;
      }
      else {
        uVar4 = 0;
      }
      iVar3 = uVar4 + 1;
      iVar11 = (int)((ulonglong)((longlong)iVar6 * (longlong)(int)(uVar5 - uVar7)) >> 0x20);
      if (iVar3 < ((iVar11 >> 1) - (iVar11 >> 0x1f)) + 1) {
        iVar11 = (int)((ulonglong)((longlong)iVar6 * (longlong)(int)(uVar5 - uVar7)) >> 0x20);
        do {
          iVar3 = iVar3 + 2;
        } while (iVar3 < ((iVar11 >> 1) - (iVar11 >> 0x1f)) + 1);
      }
      lVar1 = (longlong)iVar6 * (longlong)(int)(uVar5 - uVar7);
      param_2 = (int)lVar1;
      iVar3 = (int)((ulonglong)lVar1 >> 0x20);
      puVar16[1] = uVar5 + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * -0xc;
      if (*(int *)(param_1 + 0x30) != 0) goto LAB_004252a4;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  iVar6 = data_00425870;
  puVar15 = *(undefined4 **)(param_1 + 0x34);
  if (puVar15 == (undefined4 *)0x0) goto LAB_004253dc;
  puVar9 = (undefined4 *)*puVar15;
  puVar13 = (undefined4 *)puVar15[1];
  puVar10 = puVar9;
  if (puVar9 == puVar13) {
LAB_00425398:
    piVar2 = *(int **)(param_1 + 0x34);
    puVar10 = (undefined4 *)piVar2[1];
    for (puVar15 = (undefined4 *)*piVar2; puVar15 != puVar10; puVar15 = puVar15 + 0x2e) {
      (**(code **)*puVar15)(puVar15);
      param_2 = xo_r1_02;
    }
    sub_main_00160F18(*piVar2,param_2);
    _ZN24Unk_main_vtable_005D6018dlEPv(piVar2);
  }
  else {
    do {
      (**(code **)*puVar10)(puVar10);
      puVar10 = puVar10 + 0x2e;
    } while (puVar10 != puVar13);
    iVar6 = (int)((longlong)((int)puVar13 - (int)puVar9) * (longlong)iVar6 +
                  ((ulonglong)(uint)((int)puVar13 - (int)puVar9) << 0x20) >> 0x20);
    param_2 = -0x17;
    puVar15[1] = puVar15[1] + ((iVar6 >> 7) - (iVar6 >> 0x1f)) * -0xb8;
    if (*(int *)(param_1 + 0x34) != 0) goto LAB_00425398;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
LAB_004253dc:
  puVar15 = *(undefined4 **)(param_1 + 0x38);
  if (puVar15 != (undefined4 *)0x0) {
    sub_main_005726B4(puVar15,*puVar15,puVar15[1]);
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      piVar14 = (int *)piVar2[1];
      iVar6 = iStack_2c;
      for (piVar8 = (int *)*piVar2; piVar8 != piVar14; piVar8 = piVar8 + 7) {
        iStack_2c = piVar8[4];
        if (iStack_2c != 0) {
          uStack_30 = *(undefined4 *)(iStack_2c + 8);
          sub_main_0055DB00(auStack_28,piVar8,&uStack_30,&iStack_2c);
          iVar6 = piVar8[4];
          *(int *)(iVar6 + 0xc) = piVar8[1];
          piVar8[1] = iVar6;
          iVar3 = *piVar8;
          while (iVar6 = iStack_2c, iVar3 != 0) {
            piVar12 = (int *)*piVar8;
            *piVar8 = *piVar12;
            sub_main_00160F18(piVar12[2]);
            sub_main_00160F18(piVar12);
            iVar3 = *piVar8;
          }
        }
        iStack_2c = iVar6;
        iVar6 = iStack_2c;
      }
      iStack_2c = iVar6;
      sub_main_00160F18(*piVar2);
      _ZN24Unk_main_vtable_005D6018dlEPv(piVar2);
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 4))(*(int **)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))(*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))(*(int **)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

