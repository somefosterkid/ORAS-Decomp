//@flags: fpregO2
//! 0x001131A8 sub_main_001131A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011FAE8();
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_0011FAF8(int);
extern "C" undefined4 sub_main_0011FB04(int);
extern "C" undefined8 sub_main_0011FB38(...);
extern "C" undefined2 * sub_main_0011FBB8(int param_1,int param_2);
extern "C" undefined4 * sub_main_001235A8(...);
extern "C" undefined4 * sub_main_001131A8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3; undefined4 *iVar3_p; undefined4 *iVar3_p2;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  *param_1 = param_3;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  puVar1 = (undefined4 *)sub_main_001235A8(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    uVar6 = 0;
    *puVar1 = param_3;
    do {
      puVar2 = (undefined2 *)sub_main_0011FBB8(*puVar1,uVar6 & 0xffff);
      uVar6 = uVar6 + 1;
      *puVar2 = 0;
    } while (uVar6 < 8);
    uVar6 = 0;
    do {
      sub_main_0011FB38(*puVar1,uVar6 & 0xffff);
      uVar6 = uVar6 + 1;
    } while (uVar6 < 8);
  }
  ((undefined4 * *)param_1)[1] = puVar1;
  iVar3_p = sub_main_001235A8(0xc,param_2);
  if (iVar3_p != 0) {
    *(undefined4 *)((u8 *)iVar3_p + 8) = param_3;
  }
  ((undefined4 * *)param_1)[2] = iVar3_p;
  iVar3_p2 = sub_main_001235A8(0x28,param_2);
  if (iVar3_p2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_main_0010018C(iVar3,((int)&sub_main_0011FAE8),8,5);
    uVar6 = 0;
    do {
      puVar1 = (undefined4 *)(iVar3 + uVar6 * 8);
      *puVar1 = param_3;
      *(char *)(puVar1 + 1) = (char)uVar6;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 5);
  }
  param_1[3] = iVar3;
  uVar4 = sub_main_0011FAF8(param_3);
  param_1[4] = uVar4;
  uVar4 = sub_main_0011FB04(param_3);
  param_1[5] = uVar4;
  puVar1 = (undefined4 *)sub_main_001235A8(0xf0,param_2);
  if (puVar1 != (undefined4 *)0x0) {
    uVar4 = param_1[1];
    *puVar1 = *param_1;
    puVar1[1] = uVar4;
    uVar6 = 0;
    do {
      *(undefined1 *)((int)puVar1 + uVar6 + 8) = 0;
      *(undefined1 *)((int)puVar1 + uVar6 + 0x30) = 0;
      puVar1[uVar6 + 4] = 0;
      *(undefined1 *)((int)puVar1 + uVar6 + 0x38) = 0;
      *(undefined2 *)((int)puVar1 + uVar6 * 2 + 0x60) = 0;
      puVar1[uVar6 + 0x10] = 0;
      *(undefined1 *)((int)puVar1 + uVar6 + 0x70) = 0;
      *(undefined2 *)((int)puVar1 + uVar6 * 2 + 0x78) = 0;
      puVar1[uVar6 + 0x22] = 0;
      *(undefined1 *)((int)puVar1 + uVar6 + 0xa8) = 0;
      *(undefined2 *)((int)puVar1 + uVar6 * 2 + 0xb0) = 0;
      *(undefined1 *)((int)puVar1 + uVar6 + 0xc0) = 0;
      *(undefined1 *)((int)puVar1 + uVar6 + 200) = 0;
      uVar5 = uVar6 + 1;
      *(undefined2 *)((int)puVar1 + uVar6 * 2 + 0xd0) = 0;
      *(undefined2 *)((int)puVar1 + uVar6 * 2 + 0xe0) = 0;
      uVar6 = uVar5;
    } while (uVar5 < 8);
  }
  ((undefined4 * *)param_1)[6] = puVar1;
  return param_1;
}

