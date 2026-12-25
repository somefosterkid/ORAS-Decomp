//@flags: fpreg
//! DllFriendEntry:0x00001C0C sub_DllFriendEntry_00001C0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_DllFriendEntry_00000248(...);
extern "C" int sub_DllFriendEntry_00000288(...);
extern "C" int sub_DllFriendEntry_00000308(...);
extern "C" int sub_DllFriendEntry_00000390(...);
extern "C" int sub_DllFriendEntry_00000398(...);
extern "C" uint sub_DllFriendEntry_000003A0(...);
extern int data_00001DF8;
extern uint data_00001DFC;
extern uint data_00001E00;
extern int data_00001E04;
extern int data_00003360;
extern int data_00001E0C;
extern "C" int sub_DllFriendEntry_00001C0C(int *param_1,undefined4 param_2)
{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  *param_1 = data_00001DF8;
  iVar6 = data_00001DF8 + 0x30;
  param_1[1] = iVar6;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar6 = sub_DllFriendEntry_00000390(param_1 + 4);
  *(undefined4 *)(iVar6 + 0x18) = param_2;
  *(undefined1 *)(iVar6 + 0x1c) = 0;
  *(undefined1 *)(iVar6 + 0x1d) = 0;
  *(undefined2 *)(iVar6 + 0x1e) = 0;
  *(undefined4 *)(iVar6 + 0x20) = 0;
  *(undefined1 *)(iVar6 + 0x24) = 0;
  *(undefined1 *)(iVar6 + 0x44) = 0;
  *(undefined1 *)(iVar6 + 0x45) = 0;
  *(undefined1 *)(iVar6 + 0xb10) = 0;
  *(undefined4 *)(iVar6 + 0xb14) = 0;
  *(undefined1 *)(iVar6 + 0xb18) = 0;
  *(undefined4 *)(iVar6 + 0xb1c) = 0;
  *(undefined4 *)(iVar6 + 0xb48) = 0;
  *(undefined4 *)(iVar6 + 0xb20) = 0;
  *(undefined4 *)(iVar6 + 0xb4c) = 0;
  *(undefined4 *)(iVar6 + 0xb50) = 0;
  *(undefined1 *)(iVar6 + 0xb54) = 1;
  *(undefined1 *)(iVar6 + 0xb55) = 0;
  *(undefined1 *)(iVar6 + 0xb56) = 0;
  *(undefined1 *)(iVar6 + 0xb57) = 0;
  *(undefined1 *)(iVar6 + 0xb58) = 0;
  *(undefined4 *)(iVar6 + 0xb60) = 0;
  *(undefined4 *)(iVar6 + 0xb64) = 0;
  *(undefined4 *)(iVar6 + 0xb68) = 0;
  *(undefined4 *)(iVar6 + 0x28) = 0;
  *(undefined4 *)(iVar6 + 0x2c) = 0;
  *(undefined4 *)(iVar6 + 0x30) = 0;
  *(undefined4 *)(iVar6 + 0x34) = 0;
  *(undefined4 *)(iVar6 + 0x38) = 0;
  *(undefined4 *)(iVar6 + 0x3c) = 0;
  *(undefined4 *)(iVar6 + 0x40) = 0;
  sub_DllFriendEntry_00000398(iVar6 + 0x270,0x8a0, 0);
  sub_DllFriendEntry_00000398(iVar6 + 0x48,0x228, 0);
  *(undefined4 *)(iVar6 + 0xb28) = 0;
  *(undefined4 *)(iVar6 + 0xb2c) = 0;
  *(undefined4 *)(iVar6 + 0xb30) = 0;
  *(undefined4 *)(iVar6 + 0xb34) = 0;
  *(undefined4 *)(iVar6 + 0xb38) = 0;
  *(undefined4 *)(iVar6 + 0xb3c) = 0;
  *(undefined4 *)(iVar6 + 0xb40) = 0;
  *(undefined4 *)(iVar6 + 0xb44) = 0;
  iVar3 = sub_DllFriendEntry_00000308();
  if (iVar3 != 0) {
    iVar4 = sub_DllFriendEntry_00000288();
    uVar7 = sub_DllFriendEntry_00000248(**(int **)(iVar4 + 0x1c) + 0x129a0);
    *(undefined8 *)(iVar6 + 0x48) = uVar7;
    uVar5 = sub_DllFriendEntry_000003A0(iVar3,iVar6 + 0x70);
    if ((uVar5 & 0x80000000) == 0) {
      uVar2 = 0;
    }
    else {
      uVar1 = data_00001DFC;
      if (uVar5 != data_00001DFC) {
        uVar1 = data_00001E00;
      }
      if (uVar5 != data_00001DFC && uVar5 != uVar1) {
        if (uVar5 == data_00001E04) {
          *(undefined4 *)(iVar6 + 0x68) = 1;
          *(undefined4 *)(iVar6 + 0x6c) = 0;
          *(undefined1 *)(iVar6 + 0xb55) = 1;
          *(undefined4 *)(iVar6 + 0xb68) = 1;
        }
        else if (uVar5 == data_00003360) {
          *(undefined1 *)(iVar6 + 0xb55) = 1;
          *(undefined4 *)(iVar6 + 0x6c) = 0;
          *(undefined4 *)(iVar6 + 0x68) = 1;
          *(undefined4 *)(iVar6 + 0xb68) = 2;
        }
        else if (uVar5 == data_00001E0C) {
          *(undefined1 *)(iVar6 + 0xb55) = 1;
          *(undefined4 *)(iVar6 + 0x6c) = 0;
          *(undefined4 *)(iVar6 + 0x68) = 2;
          *(undefined4 *)(iVar6 + 0xb68) = 3;
        }
      }
      if (*(char *)(iVar6 + 0xb55) != '\0') {
        *(undefined1 *)(iVar6 + 0x1c) = 0;
        return iVar6 + -0x10;
      }
      uVar2 = 6;
    }
    *(undefined1 *)(iVar6 + 0x1c) = uVar2;
  }
  return iVar6 + -0x10;
}

