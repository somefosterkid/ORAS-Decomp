//@flags: fpreg
//! DllLiveCup:0x00003AF4 sub_DllLiveCup_00003AF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllLiveCup_00000258(int);
extern "C" int sub_DllLiveCup_00000328(int, int, int, int);
extern "C" int sub_DllLiveCup_00000340(int);
extern "C" int sub_DllLiveCup_00000410(int, int);
extern "C" int sub_DllLiveCup_00000418(int, int, int, int);
extern "C" undefined4 sub_DllLiveCup_00003AF4(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x50);
  if (*(int *)(iVar4 + 0x78) != 0) {
    uVar3 = 0;
    do {
      iVar5 = iVar4 + uVar3 * 4;
      if (*(int *)(iVar5 + 0x80) != 0) {
        if ((*(int *)(iVar4 + (uVar3 & 0xff) * 4 + 0x80) != 0) &&
           (iVar1 = sub_DllLiveCup_00000410(*(undefined4 *)(iVar4 + 0x78), 0), iVar1 == 0)) {
          return 0;
        }
        sub_DllLiveCup_00000418(*(undefined4 *)(iVar4 + 0x78),*(undefined4 *)(iVar5 + 0x80),0, 0);
        *(undefined4 *)(iVar5 + 0x80) = 0;
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 2);
  }
  iVar4 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(*(int *)(iVar4 + 0x90) + 0x84) = 0;
  if (*(char *)(iVar4 + 0xb0) != '\x01') {
    sub_DllLiveCup_000001A8(0, 0, 0);
  }
  *(undefined1 *)(iVar4 + 0xb0) = 0;
  sub_DllLiveCup_00000340(*(undefined4 *)(iVar4 + 0x90));
  uVar2 = sub_DllLiveCup_00000258(*(undefined4 *)(param_1 + 0x50));
  sub_DllLiveCup_00000328(uVar2,0,199,0);
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar4 + 0xb1) != '\x01') {
    sub_DllLiveCup_000001A8(0, 0, 0);
  }
  *(undefined1 *)(iVar4 + 0xb1) = 0;
  sub_DllLiveCup_00000340(*(undefined4 *)(iVar4 + 0xa8));
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 4))(*(int **)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return 1;
}

