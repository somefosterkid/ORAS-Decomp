//! 0x0028F88C sub_main_0028F88C
#include "types.h"
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" int sub_main_001722D0(...);
extern "C" int sub_main_001784F0(...);
extern "C" void sub_main_0018D5DC(...);
extern "C" int sub_main_00205560(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" undefined4 sub_main_002517F8(...);
extern int data_0028FB88;
extern int data_0028FB8C;
extern "C" void sub_main_0028F88C(u8 *param_1,undefined4 param_2)
{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_118 [4];
  int *piStack_114;
  int *piStack_110;
  int *piStack_10c;
  int *piStack_108;
  int iStack_104;
  undefined1 auStack_100 [104];
  undefined1 auStack_98 [120];
  
  iVar3 = sub_main_001722D0(param_2,0);
  uVar10 = 0;
  if (iVar3 == 0) {
    sub_main_0010018C(auStack_118,data_0028FB88,0x18,1);
    piVar8 = piStack_108;
    piVar7 = (int *)*piStack_108;
    while (piVar2 = piVar7, piVar2 != piVar8) {
      piVar7 = piStack_108;
      if (piVar2 != piStack_108) {
        piVar7 = (int *)*piVar2;
        *(int **)piVar2[1] = piVar7;
        *(int *)(*piVar2 + 4) = piVar2[1];
        iStack_104 = iStack_104 + -1;
        (**(code **)piVar2[2])(piVar2 + 2);
        *piVar2 = (int)piStack_114;
        piStack_114 = piVar2;
      }
    }
    iVar3 = *(int *)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar3 + 0x10) - iVar4) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      puVar5 = (uint *)(*(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0xc) + iVar4);
      uVar10 = *puVar5;
      bVar1 = *(byte *)((int)puVar5 + 3);
      *(int *)(param_1 + 0xc) = iVar4 + 4;
      uVar10 = uVar10 & 0xffffff | (uint)bVar1 << 0x18;
    }
    uVar9 = 0;
    if (uVar10 != 0) {
      do {
        sub_main_001784F0(auStack_98);
        sub_main_002517F8(param_1,auStack_98);
        piVar8 = piStack_108;
        if (piStack_114 == (int *)0x0) {
          if (piStack_110 == piStack_10c) {
            sub_main_0018D5DC(auStack_118,0);
          }
          piVar7 = piStack_110;
          piStack_110 = piStack_110 + 0x1c;
        }
        else {
          piVar7 = piStack_114;
          piStack_114 = (int *)*piStack_114;
        }
        if (piVar7 + 2 != (int *)0x0) {
          sub_main_00205560(piVar7 + 2,auStack_98);
        }
        *piVar7 = (int)piVar8;
        piVar7[1] = piVar8[1];
        *(int **)piVar8[1] = piVar7;
        piVar8[1] = (int)piVar7;
        iStack_104 = iStack_104 + 1;
        sub_main_00205618(auStack_98);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar10);
    }
    __aeabi_vec_dtor(auStack_118,data_0028FB8C,0x18,1);
    return;
  }
  piVar7 = *(int **)(iVar3 + 0x10);
  piVar8 = (int *)*piVar7;
  while (piVar2 = piVar8, piVar2 != piVar7) {
    piVar8 = *(int **)(iVar3 + 0x10);
    if (piVar2 != *(int **)(iVar3 + 0x10)) {
      piVar8 = (int *)*piVar2;
      *(int **)piVar2[1] = piVar8;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
      (**(code **)piVar2[2])(piVar2 + 2);
      *piVar2 = *(undefined4 *)(iVar3 + 4);
      *(int **)(iVar3 + 4) = piVar2;
    }
  }
  iVar4 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc);
  if ((uint)(*(int *)(iVar4 + 0x10) - iVar6) < 4) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    puVar5 = (uint *)(*(int *)(iVar4 + 0x18) + *(int *)(iVar4 + 0xc) + iVar6);
    uVar10 = *puVar5;
    bVar1 = *(byte *)((int)puVar5 + 3);
    *(int *)(param_1 + 0xc) = iVar6 + 4;
    uVar10 = uVar10 & 0xffffff | (uint)bVar1 << 0x18;
  }
  uVar9 = 0;
  if (uVar10 != 0) {
    do {
      sub_main_001784F0(auStack_100);
      sub_main_002517F8(param_1,auStack_100);
      piVar8 = *(int **)(iVar3 + 4);
      iVar4 = *(int *)(iVar3 + 0x10);
      if (piVar8 == (int *)0x0) {
        if (*(int *)(iVar3 + 8) == *(int *)(iVar3 + 0xc)) {
          sub_main_0018D5DC(iVar3,0);
        }
        piVar8 = *(int **)(iVar3 + 8);
        *(int **)(iVar3 + 8) = piVar8 + 0x1c;
      }
      else {
        *(int *)(iVar3 + 4) = *piVar8;
      }
      if (piVar8 + 2 != (int *)0x0) {
        sub_main_00205560(piVar8 + 2,auStack_100);
      }
      *piVar8 = iVar4;
      piVar8[1] = *(int *)(iVar4 + 4);
      **(int * * *)(iVar4 + 4) = piVar8;
      *(int **)(iVar4 + 4) = piVar8;
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
      sub_main_00205618(auStack_100);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar10);
  }
  return;
}

