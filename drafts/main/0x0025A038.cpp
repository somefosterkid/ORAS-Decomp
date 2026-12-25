//! 0x0025A038 sub_main_0025A038
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6B90[];
extern u8 data_005D7140[];
extern "C" int sub_main_00205E28(int);
extern "C" int sub_main_00241194(int);
extern "C" void sub_main_0030182C(void *);
extern "C" int sub_main_0056E45C(undefined4 *);
static void sub_main_0025A038_body(undefined4 *param_1, undefined4 param_2, int param_3, uint *param_4, s32 k0) {
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  
  piVar5 = (int *)param_1[0x5f];
  if (piVar5 != (int *)0x0) {
    param_3 = -1;
    param_4 = (uint *)(piVar5 + 1);
  }
  *param_1 = ((int)data_005D7140);
  if (piVar5 != (int *)0x0) {
    do {
      uVar2 = *param_4 + param_3;
      bVar9 = (bool)((void)(param_4), k0);
    } while (!bVar9);
    *param_4 = uVar2;
    bVar9 = uVar2 == 0;
    if (bVar9) {
      uVar2 = (uint)*(byte *)(piVar5 + 2);
    }
    if (bVar9 && uVar2 == 0) {
      *(undefined1 *)(piVar5 + 2) = k0;
      (**(code **)(*piVar5 + 4))(piVar5);
    }
  }
  piVar5 = (int *)param_1[0x60];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    do {
      iVar7 = *piVar3 + -1;
      bVar9 = (bool)((void)(piVar3), k0);
    } while (!bVar9);
    *piVar3 = iVar7;
    if (iVar7 == 0) {
      piVar3 = (int *)(uint)*(byte *)(piVar5 + 2);
    }
    if (iVar7 == 0 && piVar3 == (int *)0x0) {
      *(undefined1 *)(piVar5 + 2) = k0;
      (**(code **)(*piVar5 + 4))(piVar5);
    }
  }
  iVar7 = sub_main_0056E45C(param_1 + 100);
  iVar7 = sub_main_00205E28(iVar7 + -0x78);
  iVar7 = sub_main_00205E28(iVar7 + -0x60);
  piVar3 = (int *)(iVar7 + -0x1c);
  piVar5 = *(int **)(iVar7 + -0xc);
  if (piVar5 != (int *)0x0) {
    piVar8 = (int *)*piVar5;
    while (piVar1 = piVar8, piVar1 != piVar5) {
      piVar8 = *(int **)(iVar7 + -0xc);
      if (piVar1 != *(int **)(iVar7 + -0xc)) {
        piVar8 = (int *)*piVar1;
        *(int **)piVar1[1] = piVar8;
        *(int *)(*piVar1 + 4) = piVar1[1];
        *(int *)(iVar7 + -8) = *(int *)(iVar7 + -8) + -1;
        (**(code **)piVar1[2])(piVar1 + 2);
        *piVar1 = *(undefined4 *)(iVar7 + -0x18);
        *(int **)(iVar7 + -0x18) = piVar1;
      }
    }
    puVar4 = *(undefined4 **)(iVar7 + -0xc);
    *puVar4 = *(undefined4 *)(iVar7 + -0x18);
    *(undefined4 **)(iVar7 + -0x18) = puVar4;
    piVar5 = (int *)*piVar3;
    while (piVar5 != (int *)0x0) {
      *piVar3 = *piVar5;
      if (piVar5[2] != 0) {
        pcVar6 = *(code **)(piVar5[2] + -8);
        if (!(pcVar6 == (code *)0x0)) {
          (*pcVar6)();
        }
        else {
          sub_main_0030182C(0);
        }
      }
      if (piVar5 != (int *)0x0) {
        if (!((code *)piVar5[-2] == (code *)0x0)) {
          (*(code *)piVar5[-2])();
        }
        else {
          sub_main_0030182C(piVar5 + -2);
        }
      }
      piVar5 = (int *)*piVar3;
    }
    *(undefined4 *)(iVar7 + -0x18) = 0;
    *(undefined4 *)(iVar7 + -0x14) = 0;
    *(undefined4 *)(iVar7 + -0x10) = 0;
  }
  iVar7 = sub_main_00241194(iVar7 + -0x50);
  *(undefined4 *)(iVar7 + -0x68) = ((int)data_005D6B90);
  *(undefined4 *)(iVar7 + -100) = 0;
  return;
}

extern "C" void sub_main_0025A038(undefined4 *param_1,undefined4 param_2,int param_3,uint *param_4) {
    sub_main_0025A038_body(param_1, param_2, param_3, param_4, 1);
}

