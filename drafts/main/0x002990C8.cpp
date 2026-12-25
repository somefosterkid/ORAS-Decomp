//@flags: O2
//! 0x002990C8 sub_main_002990C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_00179A00(...);
extern "C" int sub_main_0017F424(...);
extern "C" int sub_main_00184910(...);
extern "C" undefined4 sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018BEE4(...);
static void sub_main_002990C8_body(u8 *param_1, s32 k0, s32 k1) {
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined1 auStack_30[20];
  
  uVar1 = sub_main_00186220(auStack_30,((int *)""));
  puVar10 = *(undefined4 **)(param_1 + 4);
  puVar12 = *(undefined4 **)(param_1 + 8);
  puVar7 = puVar10;
  if (puVar10 != puVar12) {
    do {
      (**(code **)*puVar7)(puVar7);
      puVar7 = puVar7 + 2;
    } while (puVar7 != puVar12);
    *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - ((int)puVar12 - (int)puVar10 & 0xfffffff8U);
  }
  uVar13 = *(uint *)(param_1 + 4);
  uVar11 = *(uint *)(param_1 + 8);
  uVar3 = ((int)(uVar11 - uVar13) >> 3) + 6;
  if (!((uint)((int)(*(int *)(param_1 + 0xc) - uVar13) >> 3) < uVar3)) {
    uVar3 = uVar13 + 0x30;
    *(uint *)(param_1 + 8) = uVar11 + 0x30;
    if (uVar3 < uVar11) {
      uVar4 = uVar11 - 0x30;
      uVar8 = uVar11;
      for (uVar5 = uVar4; uVar5 != uVar11; uVar5 = uVar5 + 8) {
        if (uVar8 != 0) {
          sub_main_0018BEE4(uVar8,uVar5);
        }
        uVar8 = uVar8 + 8;
      }
      for (; uVar13 != uVar4; uVar4 = uVar4 - 8) {
        uVar11 = uVar11 - 8;
        sub_main_0017F424(uVar11);
      }
      for (; uVar13 != uVar3; uVar13 = uVar13 + 8) {
        sub_main_0017F424(uVar13,uVar1);
      }
    }
    else {
      uVar8 = uVar11;
      for (iVar6 = 6 - ((int)(uVar11 - uVar13) >> 3); uVar5 = uVar13, iVar6 != 0; iVar6 = iVar6 + -1
          ) {
        if (uVar8 != 0) {
          sub_main_0018BEE4(uVar8,uVar1);
        }
        uVar8 = uVar8 + 8;
      }
      for (; uVar5 != uVar11; uVar5 = uVar5 + 8) {
        if (uVar3 != 0) {
          sub_main_0018BEE4(uVar3,uVar5);
        }
        uVar3 = uVar3 + 8;
      }
      for (; uVar13 != uVar11; uVar13 = uVar13 + 8) {
        sub_main_0017F424(uVar13,uVar1);
      }
    }
  }
  else {
    uVar11 = (int)(uVar11 - *(int *)(param_1 + 4)) >> 3;
    uVar8 = uVar11 + (uVar11 >> 1) + (uVar11 >> 3);
    if (uVar8 < uVar11 + 0x20) {
      uVar8 = uVar11 + 0x20;
    }
    if (uVar8 <= uVar3) {
      uVar8 = uVar3;
    }
    iVar2 = sub_main_00184910(uVar8 << 3);
    iVar6 = iVar2;
    for (uVar11 = *(uint *)(param_1 + 4); uVar11 != uVar13; uVar11 = uVar11 + 8) {
      if (iVar6 != 0) {
        sub_main_0018BEE4(iVar6,uVar11);
      }
      iVar6 = iVar6 + 8;
    }
    iVar9 = k1;
    iVar6 = (uVar13 - *(int *)(param_1 + 4) & 0xfffffff8) + iVar2;
    do {
      if (iVar6 != 0) {
        sub_main_0018BEE4(iVar6,uVar1);
      }
      iVar9 = iVar9 + -1;
      iVar6 = iVar6 + 8;
    } while (iVar9 != 0);
    uVar11 = *(uint *)(param_1 + 8);
    iVar6 = iVar2 + (((int)(uVar13 - *(int *)(param_1 + 4)) >> 3) + 6) * 8;
    for (; uVar13 != uVar11; uVar13 = uVar13 + 8) {
      if (iVar6 != 0) {
        sub_main_0018BEE4(iVar6,uVar13);
      }
      iVar6 = iVar6 + 8;
    }
    puVar7 = *(undefined4 **)(param_1 + 4);
    puVar10 = *(undefined4 **)(param_1 + 8);
    iVar6 = (int)puVar10 - (int)puVar7;
    for (; puVar7 != puVar10; puVar7 = puVar7 + 2) {
      (**(code **)*puVar7)(puVar7);
    }
    sub_main_00160F18(*(undefined4 *)(param_1 + 4));
    *(uint *)(param_1 + 0xc) = iVar2 + uVar8 * 8;
    *(int *)(param_1 + 8) = iVar2 + (iVar6 >> 3) * 8 + 0x30;
    *(int *)(param_1 + 4) = iVar2;
  }
  sub_main_0018627C(auStack_30);
  sub_main_00179A00(param_1 + 0x10,((int *)""));
  sub_main_00179A00(param_1 + 0x18,((int *)""));
  sub_main_00179A00(param_1 + 0x20,((int *)""));
  sub_main_00179A00(param_1 + 0x28,((int *)""));
  *(undefined1 *)(param_1 + 0x30) = k0;
  *(undefined1 *)(param_1 + 0x31) = 1;
  *(undefined1 *)(param_1 + 0x32) = 1;
  *(undefined4 *)(param_1 + 0x34) = k0;
  return;
}

extern "C" void sub_main_002990C8(u8 *param_1) {
    sub_main_002990C8_body(param_1, 0, 6);
}

