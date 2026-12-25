//! 0x00428598 sub_main_00428598
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_001235A8jPv(...);
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_0011FD38(int param_1);
extern "C" int sub_main_001467A0(...);
extern "C" undefined4 sub_main_00146FD4(undefined1 param_1);
extern "C" void sub_main_00160294(int param_1);
extern "C" int sub_main_0017874C(...);
extern "C" void sub_main_0017EA64(void);
extern "C" int sub_main_002AC270(...);
extern "C" undefined4 sub_main_002C477C(uint param_1,int param_2);
extern "C" int sub_main_003AB610(...);
extern int * data_0062F7E4;
extern u32 * data_00612538;
extern int data_0042889C;
extern u32 * data_0061253C;
extern undefined4 data_005DFDBC;
extern undefined4 data_005E0124[];
extern "C" undefined4 sub_main_00428598(byte *param_1,undefined4 *param_2,undefined4 *param_3,u8 *param_4)
{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint a1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  uVar8 = param_2[4];
  uVar9 = param_2[5];
  uVar10 = param_2[6];
  uVar11 = param_2[7];
  *(undefined4 *)(param_1 + 0x118) = *param_2;
  *(undefined4 *)(param_1 + 0x11c) = uVar5;
  *(undefined4 *)(param_1 + 0x120) = uVar6;
  *(undefined4 *)(param_1 + 0x124) = uVar7;
  *(undefined4 *)(param_1 + 0x128) = uVar8;
  *(undefined4 *)(param_1 + 300) = uVar9;
  *(undefined4 *)(param_1 + 0x130) = uVar10;
  *(undefined4 *)(param_1 + 0x134) = uVar11;
  uVar5 = *param_3;
  uVar6 = param_3[1];
  *(undefined4 *)(param_1 + 0x138) = uVar5;
  *(undefined4 *)(param_1 + 0x13c) = uVar6;
  uVar5 = sub_main_002C477C(uVar5,0);
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  piVar2 = data_0062F7E4;
  param_1[0x105] = 0;
  param_1[0x10b] = 0;
  iVar4 = *piVar2;
  sub_main_0011FD38(iVar4);
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined1 *)(iVar4 + 0x44) = 0;
  sub_main_00160294(iVar4 + 0x34);
  *(undefined1 *)(iVar4 + 0x46) = 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar4 + 0x34);
  *(undefined4 *)(iVar4 + 0x20) = 0;
  *(undefined1 *)(iVar4 + 0x47) = 1;
  *(undefined1 *)(iVar4 + 0x4a) = 0;
  *(undefined1 *)(iVar4 + 0x4b) = 0;
  *(undefined1 *)(iVar4 + 0x4c) = 0;
  bVar1 = param_1[0x130];
  if ((bVar1 != 2 && bVar1 != 3) && (bVar1 != 4 && bVar1 != 7)) {
    sub_main_001467A0(0);
    *data_00612538 = ((int)0xE92D4070);
    *data_0061253C = data_0042889C;
    puVar3 = (undefined4 *)_Z12sub_001235A8jPv(0x100,*(undefined4 *)(param_1 + 4));
    if (puVar3 == (undefined4 *)0x0) {
      a1 = 0;
    }
    else {
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      uVar5 = data_005DFDBC;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      *puVar3 = uVar5;
      puVar3[6] = 0;
      iVar4 = sub_main_0017874C(puVar3 + 10);
      iVar4 = sub_main_0017874C(iVar4 + 0x68);
      a1 = iVar4 - 0x90;
      *(undefined4 *)(iVar4 + 100) = 0x1e;
      *(undefined4 *)(iVar4 + 0xF4) = 0;
      *(undefined1 *)(iVar4 + 0xFD) = 0;
    }
    sub_main_003AB610(param_1,a1);
    *(uint *)(param_1 + 0x70) = a1;
    *(byte **)(a1 + 0x1c) = param_1 + 0x110;
    *(byte **)(*(int *)(param_1 + 0x70) + 0x20) = param_1;
  }
  bVar1 = param_1[0x130];
  if ((bVar1 != 2 && bVar1 != 3) && (bVar1 != 4 && bVar1 != 7)) {
    puVar3 = (undefined4 *)_Z12sub_001235A8jPv(4,param_2[2]);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 * *)puVar3 = data_005E0124;
    }
    *(undefined4 **)(param_1 + 0x1c) = puVar3;
    *(u8 * *)(param_1 + 0x18) = param_4;
    *(byte **)(param_4 + 0x52b0) = param_1 + 0x110;
    *(undefined4 **)(param_4 + 0x52b8) = puVar3;
  }
  uVar5 = param_2[1];
  *(undefined4 *)(param_1 + 0x78) = *param_2;
  *(undefined4 *)(param_1 + 0x7c) = uVar5;
  switch(param_1[0x130]) {
  case 4:
    sub_main_002AC270(((int)0xE92D4070));
    break;
  case 5:
  case 6:
    sub_main_0017EA64();
    sub_main_00146FD4(0);
  }
  param_1[0x109] = 0;
  return 1;
}

