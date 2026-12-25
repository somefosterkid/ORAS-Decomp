//! 0x0052D130 sub_main_0052D130
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0052D130(u8 *param_1)
{
  code *pcVar1;
  int *piVar2;
  undefined4 auStack_8 [2];
  
  pcVar1 = *(code **)(param_1 + 0x3c);
  piVar2 = (int *)(*(int *)(param_1 + 0x44) + ((int)*(uint *)(param_1 + 0x40) >> 1));
  if ((*(uint *)(param_1 + 0x40) & 1) != 0) {
    pcVar1 = *(code **)((u8 *)pcVar1 + *piVar2);
  }
  auStack_8[0] = *(undefined4 *)(param_1 + 0x48);
  (*pcVar1)(piVar2,auStack_8);
  return;
}

