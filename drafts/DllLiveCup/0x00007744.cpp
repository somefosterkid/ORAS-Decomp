//! DllLiveCup:0x00007744 sub_DllLiveCup_00007744
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000570(int, int);
extern "C" undefined4 sub_DllLiveCup_00007744(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar1 + 0xb0) == '\0') {
    sub_DllLiveCup_00000570(iVar1,*(undefined4 *)(iVar1 + 0x90));
  }
  *(undefined1 *)(iVar1 + 0xb0) = 1;
  *(int *)(*(int *)(iVar1 + 0x90) + 0x84) = param_1 + 0x4c;
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar1 + 0xb1) == '\0') {
    sub_DllLiveCup_00000570(iVar1,*(undefined4 *)(iVar1 + 0x9c));
  }
  *(undefined1 *)(iVar1 + 0xb1) = 1;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x90);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x9c);
  return 1;
}

