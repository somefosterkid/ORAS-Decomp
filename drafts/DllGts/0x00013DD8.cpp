//@flags: fpregO2
//! DllGts:0x00013DD8 sub_DllGts_00013DD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003DC(...);
extern "C" int sub_DllGts_000007B4(...);
extern "C" int sub_DllGts_000008B4(...);
extern "C" int sub_DllGts_000008BC(...);
extern "C" int sub_DllGts_00000C9C(...);
extern "C" int sub_DllGts_0000CB94(...);
static undefined4 sub_DllGts_00013DD8_body(u8 *param_1, undefined4 param_2, s32 k0) {
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 auStack_38 [3];
  uint auStack_2c [4];
  
  if (*(char *)(param_1 + 0x64c) != '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0x18c) == 0) {
    return 1;
  }
  iVar1 = sub_DllGts_000008BC(param_2,2,0);
  if (iVar1 != 0) {
    iVar1 = sub_DllGts_0000CB94(*(undefined4 *)(param_1 + 0x18c),auStack_2c,0, 0);
    if (iVar1 == 0) {
      return 1;
    }
    iVar2 = *(int *)(param_1 + 0x84);
    iVar1 = *(int *)(iVar2 + 0x444c);
    if ((iVar1 - 1U != auStack_2c[0]) || (*(char *)(param_1 + 0x64b) == '\0')) {
      if (*(char *)(iVar2 + 0x4454) != '\0') {
        iVar1 = *(int *)(iVar2 + 0x4450);
      }
      if (iVar1 - 1U <= auStack_2c[0]) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x18c);
      *(undefined2 *)(iVar1 + 0x6e) = 0xfff4;
      *(undefined1 *)(iVar1 + 0x74) = 0;
      *(short *)(iVar1 + 0x6c) = *(short *)(iVar1 + 0x6c) + -0xc;
LAB_00013ed8:
      *(undefined1 *)(*(int *)(param_1 + 0x18c) + 0x74) = k0;
      sub_DllGts_000003DC(0x60004,0,0xffffffff, 0);
      *(undefined1 *)(param_1 + 0x648) = 0;
      return 0;
    }
    iVar1 = sub_DllGts_000007B4(param_2,2,0);
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar4 = 0x186;
  } else {
    iVar1 = sub_DllGts_000008BC(param_2, k0, 0);
    if (iVar1 == 0) {
      iVar1 = sub_DllGts_000007B4(param_2,0x10,0);
      if (iVar1 != 0) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x650) + 0x1c))(*(int **)(param_1 + 0x650));
        if (iVar1 != 0) {
          return 0;
        }
        if (*(char *)(*(int *)(param_1 + 0x18c) + 0x75) == '\0') {
          return 0;
        }
        iVar1 = sub_DllGts_0000CB94(*(int *)(param_1 + 0x18c),0,auStack_38, 0);
        if (iVar1 == 0) {
          return 0;
        }
        sub_DllGts_000008B4(*(undefined4 *)(param_1 + 0x10),auStack_38[0]);
        return 0;
      }
      iVar1 = sub_DllGts_000007B4(param_2,0x80,0);
      if (iVar1 == 0) {
        return 1;
      }
      iVar1 = (**(code **)(**(int **)(param_1 + 0x650) + 0x1c))(*(int **)(param_1 + 0x650));
      if (iVar1 != 0) {
        return 0;
      }
      if (*(char *)(*(int *)(param_1 + 0x18c) + 0x75) == '\0') {
        return 0;
      }
      if (*(int *)(param_1 + 0x88) == 0) {
        return 0;
      }
      sub_DllGts_00000C9C(*(undefined4 *)(param_1 + 0x650),2);
      return 0;
    }
    iVar1 = sub_DllGts_0000CB94(*(undefined4 *)(param_1 + 0x18c),auStack_2c,0, 0);
    if (iVar1 == 0) {
      return 1;
    }
    if (auStack_2c[0] != 0) {
      iVar1 = *(int *)(param_1 + 0x18c);
      *(undefined2 *)(iVar1 + 0x6e) = 0xc;
      *(undefined1 *)(iVar1 + 0x74) = 0;
      *(short *)(iVar1 + 0x6c) = *(short *)(iVar1 + 0x6c) + 0xc;
      goto LAB_00013ed8;
    }
    if (*(char *)(param_1 + 0x64a) == '\0') {
      return 0;
    }
    iVar1 = sub_DllGts_000007B4(param_2,k0,0);
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar4 = 0x184;
  }
  sub_DllGts_000008B4(uVar3,uVar4);
  return 0;
}

extern "C" undefined4 sub_DllGts_00013DD8(u8 *param_1,undefined4 param_2) {
    return sub_DllGts_00013DD8_body(param_1, param_2, 1);
}

