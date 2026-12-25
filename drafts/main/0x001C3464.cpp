//@flags: O2
//! 0x001C3464 sub_main_001C3464
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00617A78[];
extern u8 data_00687B20[];
extern "C" undefined4 *sub_main_0015EBE0(int, int);
extern "C" int sub_main_001C50F8(...);
extern "C" int sub_main_001C5654(int, int, int, int);
extern "C" int sub_main_001C5D70(int, int);
extern "C" int sub_main_001C6204(int, int, int);
extern "C" int sub_main_001C6734(int, int);
extern "C" int sub_main_001D1FF8(...);
extern "C" undefined4 sub_main_001C7058(int);
extern "C" void sub_main_00300CDC(...);
extern "C" undefined4 sub_main_001C3464(int param_1,undefined4 param_2,undefined4 *param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  sub_main_001D1FF8();
  iVar1 = ((int)data_00687B20);
  iVar3 = sub_main_001C50F8(((int)data_00687B20) + 0x6c);
  piVar2 = ((int *)data_00617A78);
  if (iVar3 != 0) goto LAB_001c36c0;
  if (((int *)data_00617A78)[1] == 0) {
    return 0;
  }
  sub_main_001D1FF8();
  sub_main_001D1FF8();
  sub_main_001C7058(iVar1);
  *(int *)(iVar1 + 0x68) = piVar2[1];
  iVar3 = *piVar2;
  *(int *)(iVar1 + 100) = iVar3;
  *(int *)(iVar1 + 0x60) = iVar3 * iVar3;
  sub_main_001D1FF8();
  iVar3 = sub_main_001C6734(iVar1 + 0x60,iVar1 + 0x50);
  if (iVar3 == 0) {
    sub_main_001D1FF8();
    iVar3 = piVar2[1];
joined_r0x001c3528:
    if (iVar3 != 0) {
      sub_main_00300CDC();
      piVar2[1] = 0;
    }
LAB_001c35e0:
    iVar4 = 8;
LAB_001c3650:
    if (iVar4 != 1) {
code_r0x001c365c:
      sub_main_001D1FF8();
      if (piVar2[1] != 0) {
        sub_main_00300CDC();
        piVar2[1] = 0;
      }
      *(int *)(iVar1 + 0x68) = piVar2[1];
      return 0;
    }
  }
  else {
    if (0x28 < *(int *)(iVar1 + 0x50)) {
      sub_main_001D1FF8();
      iVar3 = piVar2[1];
      goto joined_r0x001c3528;
    }
    iVar3 = sub_main_001C5D70(iVar1 + 0x60,iVar1 + 0x7c);
    if (iVar3 == 0) {
      sub_main_001D1FF8();
      if (piVar2[1] != 0) {
        sub_main_00300CDC();
        piVar2[1] = 0;
        goto code_r0x001c365c;
      }
      goto LAB_001c35e0;
    }
    sub_main_001D1FF8();
    iVar3 = sub_main_001D1FF8(iVar1 + 0x60,iVar1 + 0x7c);
    if (iVar3 == 0) {
      sub_main_001D1FF8();
      iVar3 = piVar2[1];
      iVar4 = 9;
joined_r0x001c35fc:
      if (iVar3 != 0) {
        sub_main_00300CDC(iVar3);
        piVar2[1] = 0;
        goto code_r0x001c365c;
      }
      goto LAB_001c3650;
    }
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(iVar1 + 100);
    sub_main_001D1FF8();
    iVar3 = sub_main_001C5654(iVar1 + 0x60,iVar1 + 0x50,iVar1 + 0x7c,iVar1 + 0x6c);
    if (iVar3 == 0) {
      sub_main_001D1FF8();
      iVar3 = piVar2[1];
      iVar4 = 10;
      goto joined_r0x001c35fc;
    }
    sub_main_001D1FF8();
    iVar3 = sub_main_001C6204(iVar1 + 0x50,iVar1 + 0x7c,iVar1 + 0x6c);
    if (iVar3 == 0) {
      sub_main_001D1FF8();
      if (piVar2[1] != 0) {
        sub_main_00300CDC();
        piVar2[1] = 0;
      }
      iVar4 = 0xb;
      goto LAB_001c3650;
    }
    if (*(int *)(iVar1 + 0x6c) == 0) goto code_r0x001c365c;
  }
  sub_main_001D1FF8();
  if (piVar2[1] != 0) {
    sub_main_00300CDC();
    piVar2[1] = 0;
  }
  *(int *)(iVar1 + 0x68) = piVar2[1];
  iVar3 = sub_main_001C50F8(iVar1 + 0x6c);
  if (iVar3 == 0) {
    return 0;
  }
LAB_001c36c0:
  sub_main_0015EBE0(param_1,param_2);
  iVar3 = 0;
  { int sb0 = iVar1 + 0x6C; if (0 < *(int *)(sb0 + 0x4)) {
    do {
      sub_main_00300CDC(param_1 + iVar5,*(undefined4 *)(*(int *)(sb0 + 0xC) + iVar3 * 0xc + 8),
                        *(undefined4 *)(*(int *)(sb0 + 0xC) + iVar3 * 0xc));
      iVar4 = iVar3 + 1;
      iVar5 = iVar5 + *(int *)(*(int *)(sb0 + 0xC) + iVar3 * 0xc);
      iVar3 = iVar4;
    } while (iVar4 < *(int *)(sb0 + 0x4));
  } }
  *param_3 = *(undefined4 *)(iVar1 + 0x50);
  return 1;
}

