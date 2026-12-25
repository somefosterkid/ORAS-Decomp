//@flags: fpreg
//! 0x0056F35C sub_main_0056F35C
#include "types.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z11Unk_WStrLenPKt(...);
extern "C" int _Z12sub_00184910j(...);
extern "C" short *sub_main_001003CC(int *, int);
extern "C" void sub_main_00160F18(int param_1);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_0018BEE4(...);
extern "C" void sub_main_0030182C(void);
extern int data_005D6CF8;
extern int data_005D89D0;
extern "C" undefined4 * sub_main_0056F35C(int *param_1,undefined4 *param_2,u8 *param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  bool bVar10;
  
  puVar5 = (undefined4 *)param_1[1];
  uVar1 = ((int)puVar5 - *param_1) / 0x14;
  if ((uint)((param_1[2] - *param_1) / 0x14) <= uVar1) {
    uVar9 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
    if (uVar9 < uVar1 + 0x20) {
      uVar9 = uVar1 + 0x20;
    }
    puVar5 = (undefined4 *)(uVar9 * 0x14);
    _Z12sub_00184910j();
    puVar6 = puVar5;
    for (puVar8 = (undefined4 *)*param_1; puVar8 != param_2; puVar8 = puVar8 + 5) {
      if (puVar6 != (undefined4 *)0x0) {
        *(int * *)puVar6 = &data_005D89D0;
        puVar7 = sub_main_0018BEE4((Unk_main_vtable_005DA894 *)(puVar6 + 1),(int)(puVar8 + 1));
        puVar7 = sub_main_0018BEE4((Unk_main_vtable_005DA894 *)(puVar7 + 2),(int)(puVar8 + 3));
        ((int * *)puVar7)[-3] = &data_005D6CF8;
      }
      puVar6 = puVar6 + 5;
    }
    puVar8 = puVar5 + (((int)param_2 - *param_1) / 0x14) * 5;
    if (puVar8 != (undefined4 *)0x0) {
      *(int * *)puVar8 = &data_005D89D0;
      puVar8 = sub_main_0018BEE4((Unk_main_vtable_005DA894 *)(puVar8 + 1),param_3 + 4);
      puVar8 = sub_main_0018BEE4((Unk_main_vtable_005DA894 *)(puVar8 + 2),param_3 + 0xc);
      ((int * *)puVar8)[-3] = &data_005D6CF8;
    }
    puVar6 = (undefined4 *)param_1[1];
    puVar8 = puVar5 + (((int)param_2 - *param_1) / 0x14) * 5;
    for (; param_2 != puVar6; param_2 = param_2 + 5) {
      puVar7 = puVar8 + 5;
      if (puVar7 != (undefined4 *)0x0) {
        *(int * *)puVar7 = &data_005D89D0;
        puVar8 = sub_main_0018BEE4((Unk_main_vtable_005DA894 *)(puVar8 + 6),(int)(param_2 + 1));
        puVar8 = sub_main_0018BEE4((Unk_main_vtable_005DA894 *)(puVar8 + 2),(int)(param_2 + 3));
        ((int * *)puVar8)[-3] = &data_005D6CF8;
      }
      puVar8 = puVar7;
    }
    puVar8 = (undefined4 *)*param_1;
    puVar6 = (undefined4 *)param_1[1];
    iVar2 = (int)puVar6 - (int)puVar8;
    for (; puVar8 != puVar6; puVar8 = puVar8 + 5) {
      (**(code **)*puVar8)(puVar8);
    }
    sub_main_00160F18(*param_1);
    *param_1 = (int)puVar5;
    param_1[1] = (int)(puVar5 + (iVar2 / 0x14) * 5 + 5);
    param_1[2] = (int)(puVar5 + uVar9 * 5);
    return puVar5 + (iVar2 / 0x14) * 5 + 5;
  }
  param_1[1] = (int)(puVar5 + 5);
  puVar8 = puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    *(int * *)puVar5 = &data_005D89D0;
    puVar6 = sub_main_0018BEE4((Unk_main_vtable_005DA894 *)(puVar5 + 1),(int)(puVar5 + -4));
    puVar6 = sub_main_0018BEE4((Unk_main_vtable_005DA894 *)(puVar6 + 2),(int)(puVar5 + -2));
    ((int * *)puVar6)[-3] = &data_005D6CF8;
  }
  while (param_2 != puVar8 + -5) {
    sub_main_0017F424(puVar5 + -4,puVar8 + -9);
    sub_main_0017F424(puVar5 + -2,puVar8 + -7);
    puVar5 = puVar5 + -5;
    puVar8 = puVar8 + -5;
  }
  sub_main_0017F424(param_2 + 1,param_3 + 4);
  iVar2 = param_2[4];
  if (iVar2 != *(int *)(param_3 + 0x10)) {
    bVar10 = iVar2 == 0;
    if (!bVar10) {
      iVar2 = iVar2 + -4;
      bVar10 = iVar2 == 0;
    }
    if (!bVar10) {
      if (!(*(code **)(iVar2 + -8) == (code *)0x0)) {
        (**(code **)(iVar2 + -8))();
      }
      else {
        sub_main_0030182C();
      }
    }
    iVar2 = *(int *)(param_3 + 0x10);
    if (iVar2 == 0) {
      param_2[4] = 0;
    }
    else {
      iVar3 = _Z11Unk_WStrLenPKt(iVar2);
      piVar4 = (int *)((iVar3 + 1) * 2 + 4);
      _Z12sub_00184910j();
      *piVar4 = iVar3 + 1;
      ((int * *)param_2)[4] = piVar4 + 1;
      sub_main_001003CC(piVar4 + 1,iVar2);
    }
  }
  return param_2 + 3;
}

