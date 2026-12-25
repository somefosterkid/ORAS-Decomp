//@flags: fpreg
//! DllGameSync:0x000012C4 sub_DllGameSync_000012C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_000001C0(...);
extern "C" int sub_DllGameSync_000001C8(...);
extern "C" int sub_DllGameSync_00000238(...);
extern "C" int sub_DllGameSync_00000248(...);
extern "C" int sub_DllGameSync_00000250(...);
extern "C" undefined4 sub_DllGameSync_00000258(...);
extern "C" undefined8 sub_DllGameSync_00000260(...);
extern "C" undefined4 sub_DllGameSync_00000268(...);
extern "C" int sub_DllGameSync_00000270(...);
extern "C" int sub_DllGameSync_00000278(...);
extern "C" int sub_DllGameSync_000002E8(...);
extern "C" int sub_DllGameSync_00001E04(int param_1);
extern "C" void sub_DllGameSync_00001FA4(int param_1,undefined4 param_2);
//! DllGameSync:0x000012C4 sub_DllGameSync_000012C4
extern "C" undefined1 sub_DllGameSync_000012C4(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (*(char *)(param_1 + 0x124) == '\0') {
    iVar1 = sub_DllGameSync_00000238();
    iVar1 = sub_DllGameSync_00000248(**(int **)(iVar1 + 0x1c) + 0x1fde0);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x134);
      *(int *)(param_1 + 0x134) = iVar1 + 1;
      if (0x1E <= iVar1) {
        *(undefined4 *)(param_1 + 0x134) = 0;
        iVar1 = *(int *)(param_1 + 0x40);
        if ((*(int *)(iVar1 + 0x80) != 0) && (iVar4 = sub_DllGameSync_000001C0(), iVar4 == 0)) {
          sub_DllGameSync_000001C8(*(undefined4 *)(iVar1 + 0x80),0);
        }
        *(undefined4 *)(param_1 + 0xc4) = 8;
        *(undefined1 *)(param_1 + 200) = *(undefined1 *)(param_1 + 0xe0);
        return 0x15;
      }
    } else {
      sub_DllGameSync_00001FA4(param_1,0);
      sub_DllGameSync_00000250();
      uVar2 = sub_DllGameSync_00000258();
      iVar1 = sub_DllGameSync_00000238();
      iVar1 = **(int **)(iVar1 + 0x1c) + 0x129a0;
      uVar5 = sub_DllGameSync_00000260(iVar1);
      uVar3 = sub_DllGameSync_00000268(iVar1);
      undefined4 a_97 = uVar2;
      iVar1 = sub_DllGameSync_00000270
                        (*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0x30),(int)uVar5,
                         (int)((ulonglong)uVar5 >> 0x20),a_97,uVar3);
      if (iVar1 != 0) {
        sub_DllGameSync_00000278(*(undefined4 *)(param_1 + 0xf4),param_1 + 0x24);
        *(undefined1 *)(param_1 + 0x131) = 0;
        iVar1 = sub_DllGameSync_000002E8(*(undefined4 *)(param_1 + 0xf4),0);
        if (iVar1 == 0) {
          sub_DllGameSync_00001E04(param_1);
          goto LAB_000014fc;
        }
        *(undefined1 *)(param_1 + 0x124) = 1;
        *(undefined1 *)(param_1 + 0x104) = 0;
      }
    }
  }
  else if (!(*(char *)(param_1 + 0x104) == '\0')) {
    iVar1 = sub_DllGameSync_00001E04(param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x124) = 0;
      *(undefined1 *)(param_1 + 0x104) = 0;
      return 4;
    }
  } else {
    if (*(char *)(param_1 + 0xe1) == '\x04') {
      iVar1 = sub_DllGameSync_00001E04(param_1);
      if (iVar1 != 0) {
LAB_000014fc:
        *(undefined1 *)(param_1 + 0x124) = 0;
        *(undefined1 *)(param_1 + 0x104) = 0;
        return *(undefined1 *)(param_1 + 0xe0);
      }
    }
    else if (((*(char *)(param_1 + 0x131) != '\0') &&
             (iVar1 = *(int *)(param_1 + 0x134), *(int *)(param_1 + 0x134) = iVar1 + 1, 0x1E <= iVar1
             )) && (iVar1 = sub_DllGameSync_00001E04(param_1), iVar1 != 0)) {
      *(undefined4 *)(param_1 + 0x134) = 0;
      *(undefined1 *)(param_1 + 0x124) = 0;
      *(undefined1 *)(param_1 + 0x104) = 0;
      *(undefined1 *)(param_1 + 0x131) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 8;
      *(undefined1 *)(param_1 + 200) = *(undefined1 *)(param_1 + 0xe0);
      iVar1 = *(int *)(param_1 + 0x40);
      if ((*(int *)(iVar1 + 0x80) != 0) && (iVar4 = sub_DllGameSync_000001C0(), iVar4 == 0)) {
        sub_DllGameSync_000001C8(*(undefined4 *)(iVar1 + 0x80),0);
      }
      return 0x15;
    }
  }
  return 5;
}

