//! 0x00430020 sub_main_00430020
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00430020(void)
{
  s8 ua_r4;
  int ua_r5;
  undefined4 ua_r8;
  
  *(undefined4 *)(ua_r5 + 0x20) = *(undefined4 *)(ua_r4 + 0x20);
  *(undefined4 *)(ua_r5 + 0x28) = ua_r8;
  *(undefined4 *)(ua_r5 + 0x3c) = *(undefined4 *)(ua_r4 + 0x30);
  *(undefined4 *)(*(int *)(ua_r4 + 0x18) + 0x68) = *(undefined4 *)(ua_r4 + 0x24);
  *(int *)(ua_r4 + 0x28) = ua_r5;
  return;
}

