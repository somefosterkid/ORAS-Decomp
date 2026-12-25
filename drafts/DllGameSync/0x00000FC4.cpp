//@flags: fpreg
//! DllGameSync:0x00000FC4 sub_DllGameSync_00000FC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_00000190(...);
extern "C" int sub_DllGameSync_000001C0(...);
extern "C" int sub_DllGameSync_000001C8(...);
extern "C" int sub_DllGameSync_000001E8(...);
extern "C" int sub_DllGameSync_00000238(...);
extern "C" int sub_DllGameSync_000002B0(...);
extern "C" int sub_DllGameSync_000002B8(...);
extern "C" int sub_DllGameSync_000002C0(...);
extern "C" int sub_DllGameSync_000002C8(...);
extern "C" int sub_DllGameSync_000002D0(...);
extern "C" int sub_DllGameSync_000002D8(...);
extern "C" int sub_DllGameSync_000002E0(...);
extern "C" int sub_DllGameSync_00001E04(int param_1);
extern int data_000011B0;
extern "C" undefined1 sub_DllGameSync_00000FC4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  if (!(*(char *)(param_1 + 0x130) == '\0')) {
    iVar1 = sub_DllGameSync_00001E04(param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x130) = 0;
      if (*(char *)(param_1 + 0xe1) != '\x04') {
        *(undefined4 *)(param_1 + 0xc4) = 0xd;
        *(undefined1 *)(param_1 + 200) = *(undefined1 *)(param_1 + 0xe0);
        iVar1 = *(int *)(param_1 + 0x40);
        if ((*(int *)(iVar1 + 0x80) != 0) && (iVar2 = sub_DllGameSync_000001C0(), iVar2 == 0)) {
          sub_DllGameSync_000001C8(*(undefined4 *)(iVar1 + 0x80),0);
        }
        sub_DllGameSync_00000190(data_000011B0,0,0xffffffff);
        return 0x15;
      }
      iVar1 = *(int *)(param_1 + 0x40);
      if ((*(int *)(iVar1 + 0x80) != 0) && (iVar2 = sub_DllGameSync_000001C0(), iVar2 == 0)) {
        sub_DllGameSync_000001C8(*(undefined4 *)(iVar1 + 0x80),0);
      }
      return *(undefined1 *)(param_1 + 0xe0);
    }
  } else {
    if (*(char *)(param_1 + 0xdb) == '\0') {
      uVar3 = *(uint *)(param_1 + 0x110);
      *(uint *)(param_1 + 0x110) = uVar3 + 1;
      if (*(uint *)(param_1 + 0x10c) < uVar3) {
        iVar1 = sub_DllGameSync_00000238();
        uVar4 = *(undefined4 *)(iVar1 + 0x1c);
        iVar1 = sub_DllGameSync_000002B0(*(undefined4 *)(param_1 + 0xf4));
        *(undefined1 *)(param_1 + 0x104) = 0;
        if (iVar1 != 0) {
          sub_DllGameSync_000001E8();
          iVar1 = sub_DllGameSync_000002B8();
          if (iVar1 == 0) {
            sub_DllGameSync_000002C8(uVar4,*(undefined4 *)(param_1 + 0x2c));
            *(undefined1 *)(param_1 + 0xdb) = 1;
            *(undefined4 *)(param_1 + 0x108) = 0;
            sub_DllGameSync_000002D0(*(undefined4 *)(param_1 + 0x114));
            *(undefined4 *)(param_1 + 300) = 0;
            iVar1 = sub_DllGameSync_00000238();
            sub_DllGameSync_000002D8(**(int **)(iVar1 + 0x1c) + 0x1fde0);
            return 0x12;
          }
        }
        sub_DllGameSync_000002C0(uVar4);
        sub_DllGameSync_00001E04(param_1);
        *(undefined1 *)(param_1 + 0xdb) = 0;
        *(undefined1 *)(param_1 + 0x104) = 0;
        return *(undefined1 *)(param_1 + 0xe0);
      }
    }
    else if ((*(char *)(param_1 + 0x104) != '\0') || (*(char *)(param_1 + 0xe1) == '\x04')) {
      iVar1 = sub_DllGameSync_00000238();
      iVar1 = sub_DllGameSync_000002E0(*(undefined4 *)(iVar1 + 0x1c),&uStack_18);
      if (iVar1 != 0) {
        *(undefined1 *)(param_1 + 0xdb) = 0;
        *(undefined1 *)(param_1 + 0x104) = 0;
        *(undefined4 *)(param_1 + 0x10c) = 0;
        *(undefined4 *)(param_1 + 0x110) = 0;
        *(undefined1 *)(param_1 + 0x130) = 1;
      }
    }
  }
  return 0x12;
}

