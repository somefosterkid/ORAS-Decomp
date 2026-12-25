//! 0x002B21D4 sub_main_002B21D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125618(...);
extern "C" void sub_main_00143F18(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_00182210(...);
extern "C" int sub_main_002113F0(...);
extern "C" int sub_main_00222C70(...);
extern "C" undefined4 sub_main_00228AD0(...);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_005532C4(...);
extern u8 data_005D645C[];
extern u8 data_005DA904[];
extern undefined4 data_005D6184;
extern undefined4 data_002B2488;
extern "C" int sub_main_002B21D4(undefined4 *param_1,undefined4 param_2,undefined1 **param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined1 auStack_20 [4];
  
  *param_1 = ((int)data_005DA904);
  sub_main_00228AD0(param_1[3]);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))((int *)param_1[3]);
  }
  while (param_1[0x4f] != 0) {
    puVar8 = (undefined1 *)param_1[0x4c];
    puStack_28 = puVar8;
    while( true ) {
      if (puStack_28 != (undefined1 *)param_1[0x4e]) {
        param_3 = (undefined1 **)puStack_28;
      }
      if (puStack_28 == (undefined1 *)param_1[0x4e] || puStack_28 == puVar8) break;
      puStack_28 = *(undefined1 **)((int)param_3 + 0xc);
    }
    param_3 = &puStack_28;
    sub_main_00143F18(&puStack_24,param_1 + 0x4b);
    sub_main_00125618(param_1,puVar8);
  }
  piVar10 = (int *)param_1[0x15];
  sub_main_0017E9BC(param_1 + 5);
  iVar4 = sub_main_00182210(param_1 + 4,piVar10);
  *(undefined1 *)(*(int *)param_1[0x11] + iVar4) = 0;
  iVar4 = sub_main_00182210(param_1 + 4,piVar10);
  *(undefined4 *)(param_1[0x12] + iVar4 * 4) = 0;
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 4))(piVar10);
  }
  sub_main_0017EA10(param_1 + 5);
  iVar4 = sub_main_00222C70(param_1 + 0x52);
  uVar1 = ((undefined4)data_005D645C);
  *(undefined4 *)(iVar4 + -0x1c) = ((undefined4)data_005D645C);
  puVar9 = *(undefined1 **)(iVar4 + -0x10);
  puVar3 = *(undefined1 **)(iVar4 + -0x18);
  puVar8 = puStack_24;
  while (puStack_24 = puVar3, puStack_24 != puVar9) {
    sub_main_00143F18(&puStack_28,iVar4 + -0x1c,&puStack_24);
    puVar3 = puStack_28;
    puVar8 = puStack_24;
  }
  puStack_24 = *(undefined1 **)(iVar4 + -0x28);
  piVar10 = (int *)(iVar4 + -0x38);
  if (puStack_24 != (undefined1 *)0x0) {
    puStack_28 = *(undefined1 **)(puStack_24 + 8);
    sub_main_005532C4(auStack_20,piVar10,&puStack_28,&puStack_24);
    iVar5 = *(int *)(iVar4 + -0x28);
    *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar4 + -0x34);
    *(int *)(iVar4 + -0x34) = iVar5;
    piVar6 = (int *)*piVar10;
    while (puVar8 = puStack_24, piVar6 != (int *)0x0) {
      *piVar10 = *piVar6;
      if (piVar6[2] != 0) {
        pcVar7 = *(code **)(piVar6[2] + -8);
        if (pcVar7 == (code *)0x0) {
          sub_main_0030182C(param_1, param_2);
        }
        else {
          (*pcVar7)();
        }
      }
      if (piVar6 != (int *)0x0) {
        if ((code *)piVar6[-2] == (code *)0x0) {
          sub_main_0030182C(piVar6 + -2);
        }
        else {
          (*(code *)piVar6[-2])();
        }
      }
      piVar6 = (int *)*piVar10;
    }
  }
  puStack_24 = puVar8;
  *(undefined4 *)(iVar4 + -0x4c) = uVar1;
  puVar9 = *(undefined1 **)(iVar4 + -0x40);
  puVar3 = *(undefined1 **)(iVar4 + -0x48);
  puVar8 = puStack_24;
  while (puStack_24 = puVar3, puStack_24 != puVar9) {
    sub_main_00143F18(&puStack_28,iVar4 + -0x4c,&puStack_24);
    puVar3 = puStack_28;
    puVar8 = puStack_24;
  }
  *(undefined4 *)(iVar4 + -0x60) = uVar1;
  puVar9 = *(undefined1 **)(iVar4 + -0x54);
  puVar3 = *(undefined1 **)(iVar4 + -0x5c);
  uVar1 = data_005D6184;
  uVar2 = data_002B2488;
  while (puStack_24 = puVar3, data_005D6184 = uVar1, data_002B2488 = uVar2, puStack_24 != puVar9) {
    sub_main_00143F18(&puStack_28,(undefined4 *)(iVar4 + -0x60),&puStack_24);
    puVar3 = puStack_28;
    uVar1 = data_005D6184;
    uVar2 = data_002B2488;
    puVar8 = puStack_24;
  }
  *(undefined4 *)(iVar4 + -0x90) = uVar1;
  *(undefined4 *)(iVar4 + -0x8c) = uVar2;
  *(undefined4 *)(iVar4 + -0xc0) = uVar1;
  *(undefined4 *)(iVar4 + -0xbc) = uVar2;
  *(undefined4 *)(iVar4 + -0xf0) = uVar1;
  *(undefined4 *)(iVar4 + -0xec) = uVar2;
  puStack_24 = puVar8;
  iVar4 = sub_main_002113F0(iVar4 + -0x138);
  return iVar4 + -0x10;
}

