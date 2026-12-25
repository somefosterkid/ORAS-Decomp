//@flags: O2
//! DllLiveCup:0x000040A8 sub_DllLiveCup_000040A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllLiveCup_00000340(...);
//! DllLiveCup:0x000040A8 sub_DllLiveCup_000040A8
extern "C" undefined4 sub_DllLiveCup_000040A8(u8 *param_1)
{
  int iVar1;
  
  *(undefined1 *)(*(int *)(param_1 + 0x54) + 0x88) = 0;
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(*(int *)(iVar1 + 0x90) + 0x84) = 0;
  if (*(char *)(iVar1 + 0xb0) != '\x01') {
    sub_DllLiveCup_000001A8(0, 0, 0);
  }
  *(undefined1 *)(iVar1 + 0xb0) = 0;
  sub_DllLiveCup_00000340(*(undefined4 *)((iVar1 & 0xff) + 0x90));
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar1 + 0xb1) != '\x01') {
    sub_DllLiveCup_000001A8(0, 0, 0);
  }
  *(undefined1 *)(iVar1 + 0xb1) = 0;
  sub_DllLiveCup_00000340(*(undefined4 *)(iVar1 + 0xac));
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 4))(*(int **)(param_1 + 0x5c));
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (!(*(int **)(param_1 + 0x58) != (int *)0x0)) {
      return 1;
  }
    (**(code **)(**(int **)(param_1 + 0x58) + 4))(*(int **)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  return 1;
}

