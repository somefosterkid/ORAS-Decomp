//! 0x0026FE40 sub_main_0026FE40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001784F0(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" int sub_main_0018BCBC(undefined4 *param_1);
extern "C" void sub_main_0018D5DC(...);
extern "C" int sub_main_00205560(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" undefined4 sub_main_002517F8(...);
extern "C" int sub_main_0052B818(...);
extern "C" void sub_main_0056E364(...);
extern "C" undefined4 sub_main_0026FE40(u8 *param_1,undefined4 param_2,u8 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6; undefined4 *uVar6_p;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puStack_98;
  undefined4 *apuStack_94 [25];
  uint uStack_30;
  undefined4 *puStack_2c;
  undefined4 *apuStack_28 [2];
  
  puVar1 = (undefined4 *)sub_main_0018490C(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar2 = sub_main_0018BCBC(puVar1 + 1);
    puVar1 = (undefined4 *)(iVar2 + -4);
  }
  puVar9 = puVar1 + 1;
  *puVar1 = param_2;
  puVar7 = (undefined4 *)puVar1[5];
  puVar5 = (undefined4 *)*puVar7;
  while (puVar5 != puVar7) {
    apuStack_94[0] = puVar5;
    sub_main_0056E364(&puStack_98,puVar9,apuStack_94);
    puVar5 = puStack_98;
  }
  iVar2 = sub_main_0052B818(param_3,&uStack_30);
  if (iVar2 != 0) {
    { u8 *sb0 = param_3 + 0x4; uVar8 = 0;
    while ((uVar8 < uStack_30 && (*(char *)(sb0 + 0x0) == '\0'))) {
      sub_main_001784F0(&puStack_98);
      sub_main_002517F8(param_3,&puStack_98);
      if (*(char *)(sb0 + 0x0) != '\0') {
        puVar7 = (undefined4 *)puVar1[5];
        puVar5 = (undefined4 *)*puVar7;
        while (puVar5 != puVar7) {
          apuStack_28[0] = puVar5;
          sub_main_0056E364(&puStack_2c,puVar9,apuStack_28);
          puVar5 = puStack_2c;
        }
        sub_main_00205618(&puStack_98);
        break;
      }
      piVar3 = (int *)puVar1[2];
      iVar2 = puVar1[5];
      if (!(piVar3 == (int *)0x0)) {
        puVar1[2] = *piVar3;
      }
      else {
        if (puVar1[3] == puVar1[4]) {
          sub_main_0018D5DC(puVar9);
        }
        piVar3 = (int *)puVar1[3];
        ((int * *)puVar1)[3] = piVar3 + 0x1c;
      }
      if (piVar3 + 2 != (int *)0x0) {
        sub_main_00205560(piVar3 + 2,&puStack_98);
      }
      *piVar3 = iVar2;
      piVar3[1] = *(int *)(iVar2 + 4);
      **(int * * *)(iVar2 + 4) = piVar3;
      *(int **)(iVar2 + 4) = piVar3;
      puVar1[6] = puVar1[6] + 1;
      sub_main_00205618(&puStack_98);
      uVar8 = uVar8 + 1;
    } }
  }
  piVar3 = *(int **)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x14);
  if (!(piVar3 == (int *)0x0)) {
    *(int *)(param_1 + 8) = *piVar3;
  }
  else {
    piVar3 = *(int **)(param_1 + 0xc);
    if (piVar3 == *(int **)(param_1 + 0x10)) {
      if (*(int *)(param_1 + 4) == 0) {
        uVar8 = 0x20;
      }
      else {
        uVar4 = *(uint *)(*(int *)(param_1 + 4) + 4);
        uVar8 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
        if (uVar8 < uVar4 + 0x20) {
          uVar8 = uVar4 + 0x20;
        }
      }
      puVar5 = (undefined4 *)sub_main_00184910(0xc);
      uVar6_p = sub_main_00184910(uVar8 * 0xc);
      ((undefined4 * *)puVar5)[2] = uVar6_p;
      *puVar5 = *(undefined4 *)(param_1 + 4);
      puVar5[1] = uVar8;
      *(undefined4 **)(param_1 + 4) = puVar5;
      piVar3 = (int *)puVar5[2];
      *(int **)(param_1 + 0xc) = piVar3;
      *(int **)(param_1 + 0x10) = piVar3 + uVar8 * 3;
    }
    *(int **)(param_1 + 0xc) = piVar3 + 3;
  }
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = (int)puVar1;
  }
  *piVar3 = iVar2;
  piVar3[1] = *(int *)(iVar2 + 4);
  **(int **)(iVar2 + 4) = (int)piVar3;
  *(int **)(iVar2 + 4) = piVar3;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return 1;
}

