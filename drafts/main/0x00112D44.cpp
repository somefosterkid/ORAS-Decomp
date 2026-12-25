//@flags: fpreg
//! 0x00112D44 sub_main_00112D44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_001120AC(int, int, int, s32, s32);
extern "C" undefined4 sub_main_0011CA2C(undefined4 *, int, int, int);
extern "C" int sub_main_0011EC58(int);
extern "C" void sub_main_00123274(...);
extern "C" undefined4 *sub_main_00123574(int, int);
extern "C" undefined4 *sub_main_001235A8(int, int);
extern "C" undefined4 sub_main_00128E4C(undefined4 param_1,undefined4 param_2,undefined4 param_3);
extern "C" undefined4 sub_main_0012BCA4(int);
extern "C" undefined4 *sub_main_003016E0(int, int);
extern int data_00113164;
extern int data_00113168;
extern int data_0011316C;
extern int data_0012C554;
extern u8 data_00113174[];
extern int data_0011F9E8;
extern int data_00123018;
extern int data_0011F9E8;
extern int data_00113184;
extern int data_00113188;
static undefined4 * sub_main_00112D44_body(undefined4 *param_1, undefined4 param_2, undefined4 param_3, int param_4, s32 k0) {
  int iVar1;
  int iVar2;
  int iVar3; undefined4 *iVar3_p; undefined4 *iVar3_p2;
  undefined4 *puVar4;
  undefined4 uVar5; undefined4 *uVar5_p;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint *puVar11;
  
  *param_1 = k0;
  param_1[1] = param_3;
  param_1[2] = k0;
  param_1[4] = k0;
  param_1[5] = k0;
  param_1[6] = k0;
  iVar9 = param_4;
  iVar1 = sub_main_0010018C(param_1 + 7,data_00113164,0x1b4,0x20,param_4);
  iVar3 = data_00113168;
  iVar2 = iVar1 + -0x1c;
  uVar8 = data_00113168 + 0xe;
  *(undefined4 *)(data_00113168 + iVar2) = k0;
  *(undefined2 *)(iVar1 + 0x3684) = k0;
  *(undefined1 *)(uVar8 + iVar2) = k0;
  *(undefined1 *)((uVar8 | (int)uVar8 >> 0xc) + iVar2) = k0;
  *(undefined2 *)(iVar1 + 0x3690) = k0;
  *(undefined2 *)(iVar1 + 0x3692) = k0;
  *(undefined4 *)(iVar3 + 0x14 + iVar2) = k0;
  *(undefined4 *)(iVar3 + 0x18 + iVar2) = k0;
  *(undefined4 *)(iVar3 + 0x1c + iVar2) = k0;
  *(undefined4 *)(iVar3 + 0x20 + iVar2) = k0;
  uVar8 = uVar8 ^ iVar3 + 0x1c >> 2;
  *(undefined4 *)(iVar1 + 0x36a4) = k0;
  *(undefined1 *)(iVar3 + 0x460 + iVar2) = k0;
  *(undefined4 *)(uVar8 + iVar2) = k0;
  *(undefined4 *)(uVar8 + 4 + iVar2) = k0;
  iVar3 = sub_main_0011EC58(iVar1 + 0x3af0);
  *(undefined4 *)(iVar3 + 4) = k0;
  *(undefined1 *)(iVar3 + 0x10) = k0;
  *(undefined1 *)(iVar3 + 0x11) = k0;
  iVar1 = sub_main_0010018C(iVar3 + 0x24,data_0011316C,0xc,0x14);
  puVar10 = (undefined4 *)(iVar1 + -0x3b30);
  puVar4 = (undefined4 *)sub_main_00123574(param_4 * 0xab0 + 8,param_2);
  iVar3 = k0;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0xab0;
    puVar4[1] = param_4;
    iVar3 = sub_main_0010018C(puVar4 + 2,data_0012C554,0xab0,param_4,iVar9);
  }
  *(int *)(iVar1 + -0x494) = iVar3;
  iVar9 = k0;
  iVar3 = k0;
  *(short *)(iVar1 + -0x490) = (short)param_4;
  do {
    iVar2 = iVar9 + 1;
    iVar3 = iVar3 + 2;
    puVar10[iVar9 * 0x6d + 0x73] = k0;
    iVar9 = iVar9 + 2;
    puVar10[iVar2 * 0x6d + 0x73] = k0;
  } while (iVar3 < 0x20);
  iVar3_p = sub_main_001235A8(0x78,param_2);
  uVar5 = k0;
  if (iVar3_p != 0) {
    uVar5 = sub_main_0011CA2C(iVar3_p,param_2,0x16,5);
  }
  *(undefined4 *)(iVar1 + -0x47c) = uVar5;
  iVar3_p2 = sub_main_001235A8(0x78,param_2);
  uVar5 = k0;
  if (iVar3_p2 != 0) {
    uVar5 = sub_main_0011CA2C(iVar3_p2,param_2,0x89,5);
  }
  *(undefined4 *)(data_00113174 + (int)puVar10) = uVar5;
  uVar8 = k0;
  if (*(short *)(iVar1 + -0x490) != 0) {
    do {
      uVar6 = uVar8 + 1;
      *(undefined4 **)(*(int *)(iVar1 + -0x494) + uVar8 * 0xab0 + 0x8b4) = puVar10;
      uVar8 = uVar6;
    } while (uVar6 < *(ushort *)(iVar1 + -0x490));
  }
  sub_main_003016E0(iVar1 + -0x44c,0x300);
  iVar3 = data_0011F9E8;
  puVar11 = (uint *)(iVar1 + -4);
  *(undefined4 *)(iVar1 + -0x468) = 1;
  *(undefined1 *)(iVar3 + (int)puVar10) = k0;
  uVar8 = k0;
  if (*puVar11 != 0) {
    do {
      if (*(int *)((int)puVar10 + data_00123018 + uVar8 * 0xc) != 0) {
        sub_main_00123274(puVar10 + uVar8 * 3 + 0xecc);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar11);
  }
  *puVar11 = k0;
  uVar8 = k0;
  do {
    uVar6 = uVar8 + 1;
    puVar10[uVar8 * 3 + 0xecc] = 0xffffff;
    puVar10[uVar8 * 3 + 0xecd] = 0xffffffff;
    puVar10[uVar8 * 3 + 0xece] = k0;
    iVar3 = data_0011F9E8;
    uVar8 = uVar6;
  } while (uVar6 < 0x14);
  *(undefined4 *)(iVar1 + -0x468) = k0;
  *(undefined4 *)(iVar3 + (int)puVar10) = k0;
  *(undefined4 *)(iVar3 + 800 + (int)puVar10) = 0x22;
  sub_main_00128E4C(*(undefined4 *)(iVar1 + -0x47c),data_00113184,iVar1 + -0x148);
  uVar5 = sub_main_001120AC(param_2,0x198,0x280,k0,k0);
  *puVar10 = uVar5;
  uVar5 = sub_main_0012BCA4(0xf);
  puVar4 = (undefined4 *)sub_main_001235A8(0x24,param_2);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = k0;
    puVar4[1] = k0;
    puVar4[2] = k0;
    puVar4[3] = k0;
    puVar4[4] = k0;
    *(undefined1 *)(puVar4 + 5) = k0;
    puVar4[6] = k0;
    puVar4[7] = k0;
    puVar4[8] = k0;
  }
  *(undefined4 **)(iVar1 + -0x3b24) = puVar4;
  *puVar4 = uVar5;
  puVar4[1] = uVar5;
  uVar5_p = sub_main_00123574(0x280,uVar5);
  ((undefined4 * *)puVar4)[2] = uVar5_p;
  puVar4[3] = 0x10;
  *(undefined1 *)(puVar4 + 5) = 1;
  puVar4[6] = 0x19000;
  puVar4[7] = 0x100000;
  uVar8 = k0;
  do {
    uVar6 = uVar8 + 1;
    puVar7 = (undefined4 *)(puVar4[2] + uVar8 * 0x28);
    *puVar7 = k0;
    puVar7[3] = k0;
    puVar7[4] = k0;
    puVar7[1] = k0;
    puVar7[2] = k0;
    *(undefined1 *)(puVar7 + 5) = k0;
    puVar7[6] = k0;
    *(undefined1 *)(puVar7 + 7) = k0;
    puVar7[8] = k0;
    puVar7[9] = k0;
    iVar3 = data_00113188;
    uVar8 = uVar6;
  } while (uVar6 < (uint)puVar4[3]);
  puVar4[8] = k0;
  *(undefined4 *)(iVar3 + (int)puVar10) = k0;
  return puVar10;
}

extern "C" undefined4 * sub_main_00112D44(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4) {
    return sub_main_00112D44_body(param_1, param_2, param_3, param_4, 0);
}

