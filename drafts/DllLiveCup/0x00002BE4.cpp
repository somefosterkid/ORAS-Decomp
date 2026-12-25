//! DllLiveCup:0x00002BE4 sub_DllLiveCup_00002BE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000001A8(...);
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000398(...);
extern int data_00002E60;
extern int data_0000B178;
extern int data_00002E68;
extern int data_00002E6C;
extern "C" void sub_DllLiveCup_00002BE4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = data_00002E60;
  iVar2 = 0;
  do {
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,*(undefined4 *)(iVar3 + iVar2 * 4));
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,*(undefined4 *)(iVar3 + iVar2 * 4 + 0xc));
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  switch(param_2) {
  case 1:
  case 4:
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,data_0000B178,1);
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,0xda,1);
    break;
  case 0:
  case 3:
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,0xee,1);
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,data_00002E68,1);
    break;
  case 2:
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,0x1c9);
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,0x1cd);
    break;
  default:
    sub_DllLiveCup_000001A8(0, 0, 0);
    break;
  }
  uVar1 = sub_DllLiveCup_00000258(param_1);
  sub_DllLiveCup_00000398(uVar1,0,0xec,0x3c,param_3,2,0,0,1);
  iVar2 = data_00002E6C;
  iVar3 = 0;
  if (param_3 <= 0) goto LAB_00002da8;
  do {
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,*(undefined4 *)(iVar2 + iVar3 * 4),1);
    iVar3 = iVar3 + 1;
  } while (iVar3 < param_3);
  for (; iVar3 < 6; iVar3 = iVar3 + 1) {
LAB_00002da8:
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,*(undefined4 *)(iVar2 + iVar3 * 4));
  }
  uVar1 = sub_DllLiveCup_00000258(param_1);
  sub_DllLiveCup_00000398(uVar1,0,0xd8,0x3c,param_4,2,0,0,1);
  iVar3 = 0;
  if (0 < param_4) {
    do {
      uVar1 = sub_DllLiveCup_00000258(param_1);
      sub_DllLiveCup_00000328(uVar1,0,*(undefined4 *)(iVar2 + iVar3 * 4 + 0x18),1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_4);
    if (6 < iVar3) {
      return;
    }
  }
  do {
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,*(undefined4 *)(iVar2 + iVar3 * 4 + 0x18));
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  return;
}

