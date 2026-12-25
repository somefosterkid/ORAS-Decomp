//@flags: O2
//! 0x002A2520 sub_main_002A2520
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(int *param_1);
extern "C" int sub_main_002A2520(u8 *param_1)
{
  int iVar1;
  uint auStack_10 [2];
  
  if (*(int *)(param_1 + 0x24) == 0) {
    sub_main_00178848((int *)auStack_10);
    iVar1 = ((auStack_10[0] - *(int *)(param_1 + 0x10)) - *(int *)(param_1 + 0x18)) +
            *(int *)(param_1 + 0x20);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x20);
  }
  return iVar1;
}

