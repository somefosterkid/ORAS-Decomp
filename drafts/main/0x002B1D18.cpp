//! 0x002B1D18 sub_main_002B1D18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002B1D18(int param_1,int param_2,int param_3)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x130);
  if (param_3 == 0) {
    if (iVar1 == *(int *)(param_1 + 0x138)) {
      *(int *)(param_1 + 0x130) = param_2;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x134) + 0xc) = param_2;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x134);
    }
    *(int *)(param_1 + 0x134) = param_2;
  }
  else if (iVar1 == *(int *)(param_1 + 0x138)) {
    *(int *)(param_1 + 0x130) = param_2;
    *(int *)(param_1 + 0x134) = param_2;
  }
  else {
    *(int *)(param_2 + 0xc) = iVar1;
    *(int *)(*(int *)(param_1 + 0x130) + 0x10) = param_2;
    *(int *)(param_1 + 0x130) = param_2;
  }
  *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
  return;
}

